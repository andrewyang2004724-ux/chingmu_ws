#include <Eigen/Geometry>

#include <algorithm>
#include <chrono>
#include <memory>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

#include "geometry_msgs/msg/pose_stamped.hpp"
#include "geometry_msgs/msg/twist_stamped.hpp"
#include "rclcpp/rclcpp.hpp"
#include "interface/msg/ball_predictions_info.hpp"

namespace tennis_truth_bridge
{
using interface::msg::BallPredictionsInfo;
using interface::msg::Point3DStamped;

static double toSec(const rclcpp::Time & t)
{
  return static_cast<double>(t.nanoseconds()) * 1e-9;
}

static Eigen::Isometry3d poseToIso(const geometry_msgs::msg::Pose & p)
{
  Eigen::Isometry3d T = Eigen::Isometry3d::Identity();
  T.translation() = Eigen::Vector3d(p.position.x, p.position.y, p.position.z);
  const Eigen::Quaterniond q(p.orientation.w, p.orientation.x, p.orientation.y, p.orientation.z);
  T.linear() = q.normalized().toRotationMatrix();
  return T;
}

static geometry_msgs::msg::Point transformPoint(
  const geometry_msgs::msg::Point & pt, const Eigen::Isometry3d & T)
{
  const Eigen::Vector3d v(pt.x, pt.y, pt.z);
  const Eigen::Vector3d out = T * v;
  geometry_msgs::msg::Point res;
  res.x = out.x();
  res.y = out.y();
  res.z = out.z();
  return res;
}

class MocapToBallPredictionsNode : public rclcpp::Node
{
public:
  MocapToBallPredictionsNode()
  : Node("mocap_to_ball_predictions_node")
  {
    ball_pose_topic_ = declare_parameter<std::string>("ball_pose_topic", "/ball/pose");
    ball_twist_topic_ = declare_parameter<std::string>("ball_twist_topic", "/ball/velocity");
    robot_pose_topic_ = declare_parameter<std::string>("robot_pose_topic", "/robot/pose");
    out_topic_ = declare_parameter<std::string>("out_topic", "/ball_predictions_info");
    publish_rate_hz_ = declare_parameter<double>("publish_rate_hz", 100.0);
    reset_timeout_s_ = declare_parameter<double>("reset_timeout_s", 1.0);

    pub_ = create_publisher<BallPredictionsInfo>(out_topic_, rclcpp::SystemDefaultsQoS());

    ball_pose_sub_ = create_subscription<geometry_msgs::msg::PoseStamped>(
      ball_pose_topic_, rclcpp::SensorDataQoS(),
      std::bind(&MocapToBallPredictionsNode::onBallPose, this, std::placeholders::_1));

    ball_twist_sub_ = create_subscription<geometry_msgs::msg::TwistStamped>(
      ball_twist_topic_, rclcpp::SensorDataQoS(),
      std::bind(&MocapToBallPredictionsNode::onBallTwist, this, std::placeholders::_1));

    robot_pose_sub_ = create_subscription<geometry_msgs::msg::PoseStamped>(
      robot_pose_topic_, rclcpp::SensorDataQoS(),
      std::bind(&MocapToBallPredictionsNode::onRobotPose, this, std::placeholders::_1));

    using namespace std::chrono_literals;
    const auto period = std::chrono::duration_cast<std::chrono::nanoseconds>(
      std::chrono::duration<double>(1.0 / std::max(1e-3, publish_rate_hz_)));
    timer_ = create_wall_timer(period, std::bind(&MocapToBallPredictionsNode::publishOnce, this));
  }

private:
  void onBallPose(const geometry_msgs::msg::PoseStamped::SharedPtr msg)
  {
    std::scoped_lock lk(mutex_);
    last_ball_pose_ = *msg;
    last_ball_pose_time_ = now();

    if (!have_traj_) {
      have_traj_ = true;
      traj_id_++;
      init_stamp_ = last_ball_pose_time_;
    }
  }

  void onBallTwist(const geometry_msgs::msg::TwistStamped::SharedPtr msg)
  {
    std::scoped_lock lk(mutex_);
    last_ball_twist_ = *msg;
    have_ball_twist_ = true;
  }

  void onRobotPose(const geometry_msgs::msg::PoseStamped::SharedPtr msg)
  {
    std::scoped_lock lk(mutex_);
    last_robot_pose_ = *msg;
    have_robot_pose_ = true;
  }

  void publishOnce()
  {
    BallPredictionsInfo out;

    geometry_msgs::msg::PoseStamped ball_pose;
    geometry_msgs::msg::TwistStamped ball_twist;
    geometry_msgs::msg::Pose robot_pose;
    bool have_ball_pose = false;
    bool have_twist = false;
    bool have_robot = false;
    rclcpp::Time init_stamp;
    rclcpp::Time last_stamp;

    {
      std::scoped_lock lk(mutex_);
      if (have_traj_) {
        const auto dt = (now() - last_ball_pose_time_).seconds();
        if (dt > reset_timeout_s_) {
          have_traj_ = false;
        }
      }

      if (!have_traj_) {
        return;
      }

      ball_pose = last_ball_pose_;
      have_ball_pose = true;

      have_twist = have_ball_twist_;
      if (have_twist) {
        ball_twist = last_ball_twist_;
      }

      have_robot = have_robot_pose_;
      if (have_robot) {
        robot_pose = last_robot_pose_.pose;
      } else {
        robot_pose.orientation.w = 1.0;
      }

      init_stamp = init_stamp_;
      last_stamp = last_ball_pose_time_;

      out.traj_id = traj_id_;
      out.traj_type = 0;
    }

    if (!have_ball_pose) {
      return;
    }

    out.header = ball_pose.header;
    out.header.stamp = now();
    out.init_time_stamp = toSec(init_stamp);
    out.last_time_stamp = toSec(last_stamp);
    out.robot_pose = robot_pose;

    // World frame trajectory points (only current truth point for now).
    {
      Point3DStamped p;
      p.t = out.last_time_stamp;
      p.x = static_cast<float>(ball_pose.pose.position.x);
      p.y = static_cast<float>(ball_pose.pose.position.y);
      p.z = static_cast<float>(ball_pose.pose.position.z);

      out.position_points_in_world_frame.points[0] = p;
      out.position_points_in_world_frame.point_types[0] = 0;
      out.position_points_in_world_frame.num_points = 1;
      out.position_points_in_world_frame.header = out.header;
    }

    // Robot frame trajectory points (simple kinematic transform using latest robot pose).
    {
      const Eigen::Isometry3d T_wr = poseToIso(robot_pose);
      const Eigen::Isometry3d T_rw = T_wr.inverse();
      const auto pt_r = transformPoint(ball_pose.pose.position, T_rw);

      Point3DStamped p;
      p.t = out.last_time_stamp;
      p.x = static_cast<float>(pt_r.x);
      p.y = static_cast<float>(pt_r.y);
      p.z = static_cast<float>(pt_r.z);

      out.position_points_in_robot_frame.points[0] = p;
      out.position_points_in_robot_frame.point_types[0] = 0;
      out.position_points_in_robot_frame.num_points = 1;
      out.position_points_in_robot_frame.header = out.header;
    }

    if (have_twist) {
      out.velocity_current.t = out.last_time_stamp;
      out.velocity_current.x = static_cast<float>(ball_twist.twist.linear.x);
      out.velocity_current.y = static_cast<float>(ball_twist.twist.linear.y);
      out.velocity_current.z = static_cast<float>(ball_twist.twist.linear.z);
    } else {
      out.velocity_current.t = 0.0;
    }

    // Not available from VRPN mocap by default: keep invalid/zero.
    out.velocity_average.t = 0.0;
    out.over_net_point.t = 0.0;
    out.rotation_current.t = 0.0;

    pub_->publish(out);
  }

  std::string ball_pose_topic_;
  std::string ball_twist_topic_;
  std::string robot_pose_topic_;
  std::string out_topic_;
  double publish_rate_hz_{100.0};
  double reset_timeout_s_{1.0};

  rclcpp::Publisher<BallPredictionsInfo>::SharedPtr pub_;
  rclcpp::Subscription<geometry_msgs::msg::PoseStamped>::SharedPtr ball_pose_sub_;
  rclcpp::Subscription<geometry_msgs::msg::TwistStamped>::SharedPtr ball_twist_sub_;
  rclcpp::Subscription<geometry_msgs::msg::PoseStamped>::SharedPtr robot_pose_sub_;
  rclcpp::TimerBase::SharedPtr timer_;

  std::mutex mutex_;
  geometry_msgs::msg::PoseStamped last_ball_pose_;
  geometry_msgs::msg::TwistStamped last_ball_twist_;
  geometry_msgs::msg::PoseStamped last_robot_pose_;
  bool have_ball_twist_{false};
  bool have_robot_pose_{false};

  bool have_traj_{false};
  uint32_t traj_id_{0};
  rclcpp::Time init_stamp_{0, 0, RCL_SYSTEM_TIME};
  rclcpp::Time last_ball_pose_time_{0, 0, RCL_SYSTEM_TIME};
};

}  // namespace tennis_truth_bridge

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<tennis_truth_bridge::MocapToBallPredictionsNode>());
  rclcpp::shutdown();
  return 0;
}

