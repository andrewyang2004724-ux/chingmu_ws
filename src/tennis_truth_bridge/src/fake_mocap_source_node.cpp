#include <chrono>
#include <cmath>
#include <memory>
#include <string>

#include "geometry_msgs/msg/pose_stamped.hpp"
#include "geometry_msgs/msg/twist_stamped.hpp"
#include "rclcpp/rclcpp.hpp"

namespace tennis_truth_bridge
{

class FakeMocapSourceNode : public rclcpp::Node
{
public:
  FakeMocapSourceNode()
  : Node("fake_mocap_source_node")
  {
    ball_pose_topic_ = declare_parameter<std::string>("ball_pose_topic", "/ball/pose");
    ball_twist_topic_ = declare_parameter<std::string>("ball_twist_topic", "/ball/velocity");
    robot_pose_topic_ = declare_parameter<std::string>("robot_pose_topic", "/robot/pose");
    world_frame_id_ = declare_parameter<std::string>("world_frame_id", "world");
    publish_rate_hz_ = declare_parameter<double>("publish_rate_hz", 120.0);

    // Simple motion parameters (meters, seconds).
    ball_vx_ = declare_parameter<double>("ball_vx", 4.0);
    ball_vy_ = declare_parameter<double>("ball_vy", 0.5);
    ball_vz_ = declare_parameter<double>("ball_vz", 1.5);
    gravity_ = declare_parameter<double>("gravity", 9.81);
    ball_x0_ = declare_parameter<double>("ball_x0", -3.0);
    ball_y0_ = declare_parameter<double>("ball_y0", 0.0);
    ball_z0_ = declare_parameter<double>("ball_z0", 1.0);

    // Robot pose (fixed or slowly moving).
    robot_x_ = declare_parameter<double>("robot_x", 0.0);
    robot_y_ = declare_parameter<double>("robot_y", -2.0);
    robot_yaw_rate_ = declare_parameter<double>("robot_yaw_rate", 0.0);

    ball_pose_pub_ =
      create_publisher<geometry_msgs::msg::PoseStamped>(ball_pose_topic_, rclcpp::SensorDataQoS());
    ball_twist_pub_ =
      create_publisher<geometry_msgs::msg::TwistStamped>(ball_twist_topic_, rclcpp::SensorDataQoS());
    robot_pose_pub_ =
      create_publisher<geometry_msgs::msg::PoseStamped>(robot_pose_topic_, rclcpp::SensorDataQoS());

    t0_ = now();

    const auto period = std::chrono::duration_cast<std::chrono::nanoseconds>(
      std::chrono::duration<double>(1.0 / std::max(1e-3, publish_rate_hz_)));
    timer_ = create_wall_timer(period, std::bind(&FakeMocapSourceNode::tick, this));
  }

private:
  void tick()
  {
    const rclcpp::Time stamp = now();
    const double t = (stamp - t0_).seconds();

    // Ball: simple projectile (no bounce), clamp at ground z=0.
    const double x = ball_x0_ + ball_vx_ * t;
    const double y = ball_y0_ + ball_vy_ * t;
    const double z_raw = ball_z0_ + ball_vz_ * t - 0.5 * gravity_ * t * t;
    const double z = std::max(0.0, z_raw);

    geometry_msgs::msg::PoseStamped ball_pose;
    ball_pose.header.frame_id = world_frame_id_;
    ball_pose.header.stamp = stamp;
    ball_pose.pose.position.x = x;
    ball_pose.pose.position.y = y;
    ball_pose.pose.position.z = z;
    ball_pose.pose.orientation.w = 1.0;
    ball_pose_pub_->publish(ball_pose);

    geometry_msgs::msg::TwistStamped ball_twist;
    ball_twist.header.frame_id = world_frame_id_;
    ball_twist.header.stamp = stamp;
    ball_twist.twist.linear.x = ball_vx_;
    ball_twist.twist.linear.y = ball_vy_;
    ball_twist.twist.linear.z = (z_raw > 0.0) ? (ball_vz_ - gravity_ * t) : 0.0;
    ball_twist_pub_->publish(ball_twist);

    // Robot: fixed pose + optional yaw rotation.
    const double yaw = robot_yaw_rate_ * t;
    geometry_msgs::msg::PoseStamped robot_pose;
    robot_pose.header.frame_id = world_frame_id_;
    robot_pose.header.stamp = stamp;
    robot_pose.pose.position.x = robot_x_;
    robot_pose.pose.position.y = robot_y_;
    robot_pose.pose.position.z = 0.0;
    robot_pose.pose.orientation.w = std::cos(yaw * 0.5);
    robot_pose.pose.orientation.z = std::sin(yaw * 0.5);
    robot_pose_pub_->publish(robot_pose);
  }

  std::string ball_pose_topic_;
  std::string ball_twist_topic_;
  std::string robot_pose_topic_;
  std::string world_frame_id_;
  double publish_rate_hz_{120.0};

  double ball_vx_{4.0};
  double ball_vy_{0.5};
  double ball_vz_{1.5};
  double gravity_{9.81};
  double ball_x0_{-3.0};
  double ball_y0_{0.0};
  double ball_z0_{1.0};

  double robot_x_{0.0};
  double robot_y_{-2.0};
  double robot_yaw_rate_{0.0};

  rclcpp::Time t0_{0, 0, RCL_SYSTEM_TIME};
  rclcpp::TimerBase::SharedPtr timer_;
  rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr ball_pose_pub_;
  rclcpp::Publisher<geometry_msgs::msg::TwistStamped>::SharedPtr ball_twist_pub_;
  rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr robot_pose_pub_;
};

}  // namespace tennis_truth_bridge

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<tennis_truth_bridge::FakeMocapSourceNode>());
  rclcpp::shutdown();
  return 0;
}

