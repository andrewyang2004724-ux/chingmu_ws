#include <cmath>
#include <memory>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "interface/msg/ball_predictions_info.hpp"

namespace tennis_receiver_demo
{

class BallPredictionsListenerNode : public rclcpp::Node
{
public:
  BallPredictionsListenerNode()
  : Node("ball_predictions_listener_node")
  {
    topic_ = declare_parameter<std::string>("topic", "/ball_predictions_info");
    print_every_n_ = declare_parameter<int>("print_every_n", 20);

    sub_ = create_subscription<interface::msg::BallPredictionsInfo>(
      topic_, rclcpp::SystemDefaultsQoS(),
      std::bind(&BallPredictionsListenerNode::onMsg, this, std::placeholders::_1));

    RCLCPP_INFO(get_logger(), "Listening on topic: %s", topic_.c_str());
  }

private:
  static bool validPoint(const interface::msg::Point3DStamped & p)
  {
    return p.t > 0.0 && std::isfinite(p.x) && std::isfinite(p.y) && std::isfinite(p.z);
  }

  void onMsg(const interface::msg::BallPredictionsInfo & msg)
  {
    count_++;
    if (print_every_n_ > 1 && (count_ % static_cast<uint64_t>(print_every_n_)) != 0) {
      return;
    }

    const auto & w = msg.position_points_in_world_frame;
    const auto & r = msg.position_points_in_robot_frame;

    RCLCPP_INFO(get_logger(),
      "traj_id=%u traj_type=%u frame=%s init=%.6f last=%.6f",
      msg.traj_id, msg.traj_type, msg.header.frame_id.c_str(),
      msg.init_time_stamp, msg.last_time_stamp);

    RCLCPP_INFO(get_logger(),
      "robot_pose: (%.3f, %.3f, %.3f)",
      msg.robot_pose.position.x, msg.robot_pose.position.y, msg.robot_pose.position.z);

    if (w.num_points > 0 && validPoint(w.points[0])) {
      RCLCPP_INFO(get_logger(),
        "world[0]: (%.3f, %.3f, %.3f) t=%.6f num_points=%u",
        w.points[0].x, w.points[0].y, w.points[0].z, w.points[0].t, w.num_points);
    } else {
      RCLCPP_WARN(get_logger(), "world: invalid or empty (num_points=%u)", w.num_points);
    }

    if (r.num_points > 0 && validPoint(r.points[0])) {
      RCLCPP_INFO(get_logger(),
        "robot[0]: (%.3f, %.3f, %.3f) t=%.6f num_points=%u",
        r.points[0].x, r.points[0].y, r.points[0].z, r.points[0].t, r.num_points);
    } else {
      RCLCPP_WARN(get_logger(), "robot: invalid or empty (num_points=%u)", r.num_points);
    }

    if (validPoint(msg.velocity_current)) {
      RCLCPP_INFO(get_logger(),
        "vel_current: (%.3f, %.3f, %.3f) t=%.6f",
        msg.velocity_current.x, msg.velocity_current.y, msg.velocity_current.z, msg.velocity_current.t);
    } else {
      RCLCPP_WARN(get_logger(), "vel_current: invalid (t=%.6f)", msg.velocity_current.t);
    }
  }

  std::string topic_;
  int print_every_n_{20};
  uint64_t count_{0};
  rclcpp::Subscription<interface::msg::BallPredictionsInfo>::SharedPtr sub_;
};

}  // namespace tennis_receiver_demo

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<tennis_receiver_demo::BallPredictionsListenerNode>());
  rclcpp::shutdown();
  return 0;
}

