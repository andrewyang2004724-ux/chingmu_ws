// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__TRAITS_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'robot_pose'
#include "geometry_msgs/msg/detail/pose__traits.hpp"
// Member 'before_bounce_point'
// Member 'after_bounce_point_up'
// Member 'after_bounce_point_down'
// Member 'on_ground_point'
// Member 'bev_point'
#include "tennis_interfaces/msg/detail/ball_receive_point__traits.hpp"
// Member 'position_points_in_robot_frame'
// Member 'position_points_in_world_frame'
#include "tennis_interfaces/msg/detail/ball_trajectory_points__traits.hpp"
// Member 'velocity_current'
// Member 'velocity_average'
// Member 'over_net_point'
// Member 'rotation_current'
#include "tennis_interfaces/msg/detail/point3_d_stamped__traits.hpp"

namespace tennis_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const BallPredictionsInfo & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: traj_id
  {
    out << "traj_id: ";
    rosidl_generator_traits::value_to_yaml(msg.traj_id, out);
    out << ", ";
  }

  // member: traj_type
  {
    out << "traj_type: ";
    rosidl_generator_traits::value_to_yaml(msg.traj_type, out);
    out << ", ";
  }

  // member: init_time_stamp
  {
    out << "init_time_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.init_time_stamp, out);
    out << ", ";
  }

  // member: last_time_stamp
  {
    out << "last_time_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.last_time_stamp, out);
    out << ", ";
  }

  // member: robot_pose
  {
    out << "robot_pose: ";
    to_flow_style_yaml(msg.robot_pose, out);
    out << ", ";
  }

  // member: before_bounce_point
  {
    if (msg.before_bounce_point.size() == 0) {
      out << "before_bounce_point: []";
    } else {
      out << "before_bounce_point: [";
      size_t pending_items = msg.before_bounce_point.size();
      for (auto item : msg.before_bounce_point) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: after_bounce_point_up
  {
    if (msg.after_bounce_point_up.size() == 0) {
      out << "after_bounce_point_up: []";
    } else {
      out << "after_bounce_point_up: [";
      size_t pending_items = msg.after_bounce_point_up.size();
      for (auto item : msg.after_bounce_point_up) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: after_bounce_point_down
  {
    if (msg.after_bounce_point_down.size() == 0) {
      out << "after_bounce_point_down: []";
    } else {
      out << "after_bounce_point_down: [";
      size_t pending_items = msg.after_bounce_point_down.size();
      for (auto item : msg.after_bounce_point_down) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: on_ground_point
  {
    out << "on_ground_point: ";
    to_flow_style_yaml(msg.on_ground_point, out);
    out << ", ";
  }

  // member: bev_point
  {
    out << "bev_point: ";
    to_flow_style_yaml(msg.bev_point, out);
    out << ", ";
  }

  // member: position_points_in_robot_frame
  {
    out << "position_points_in_robot_frame: ";
    to_flow_style_yaml(msg.position_points_in_robot_frame, out);
    out << ", ";
  }

  // member: position_points_in_world_frame
  {
    out << "position_points_in_world_frame: ";
    to_flow_style_yaml(msg.position_points_in_world_frame, out);
    out << ", ";
  }

  // member: velocity_current
  {
    out << "velocity_current: ";
    to_flow_style_yaml(msg.velocity_current, out);
    out << ", ";
  }

  // member: velocity_average
  {
    out << "velocity_average: ";
    to_flow_style_yaml(msg.velocity_average, out);
    out << ", ";
  }

  // member: over_net_point
  {
    out << "over_net_point: ";
    to_flow_style_yaml(msg.over_net_point, out);
    out << ", ";
  }

  // member: rotation_current
  {
    out << "rotation_current: ";
    to_flow_style_yaml(msg.rotation_current, out);
    out << ", ";
  }

  // member: rotation_type
  {
    out << "rotation_type: ";
    rosidl_generator_traits::value_to_yaml(msg.rotation_type, out);
    out << ", ";
  }

  // member: rotation_speed
  {
    out << "rotation_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.rotation_speed, out);
    out << ", ";
  }

  // member: hit_type
  {
    out << "hit_type: ";
    rosidl_generator_traits::value_to_yaml(msg.hit_type, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BallPredictionsInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: traj_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "traj_id: ";
    rosidl_generator_traits::value_to_yaml(msg.traj_id, out);
    out << "\n";
  }

  // member: traj_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "traj_type: ";
    rosidl_generator_traits::value_to_yaml(msg.traj_type, out);
    out << "\n";
  }

  // member: init_time_stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "init_time_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.init_time_stamp, out);
    out << "\n";
  }

  // member: last_time_stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_time_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.last_time_stamp, out);
    out << "\n";
  }

  // member: robot_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "robot_pose:\n";
    to_block_style_yaml(msg.robot_pose, out, indentation + 2);
  }

  // member: before_bounce_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.before_bounce_point.size() == 0) {
      out << "before_bounce_point: []\n";
    } else {
      out << "before_bounce_point:\n";
      for (auto item : msg.before_bounce_point) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: after_bounce_point_up
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.after_bounce_point_up.size() == 0) {
      out << "after_bounce_point_up: []\n";
    } else {
      out << "after_bounce_point_up:\n";
      for (auto item : msg.after_bounce_point_up) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: after_bounce_point_down
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.after_bounce_point_down.size() == 0) {
      out << "after_bounce_point_down: []\n";
    } else {
      out << "after_bounce_point_down:\n";
      for (auto item : msg.after_bounce_point_down) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: on_ground_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "on_ground_point:\n";
    to_block_style_yaml(msg.on_ground_point, out, indentation + 2);
  }

  // member: bev_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bev_point:\n";
    to_block_style_yaml(msg.bev_point, out, indentation + 2);
  }

  // member: position_points_in_robot_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_points_in_robot_frame:\n";
    to_block_style_yaml(msg.position_points_in_robot_frame, out, indentation + 2);
  }

  // member: position_points_in_world_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_points_in_world_frame:\n";
    to_block_style_yaml(msg.position_points_in_world_frame, out, indentation + 2);
  }

  // member: velocity_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity_current:\n";
    to_block_style_yaml(msg.velocity_current, out, indentation + 2);
  }

  // member: velocity_average
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity_average:\n";
    to_block_style_yaml(msg.velocity_average, out, indentation + 2);
  }

  // member: over_net_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "over_net_point:\n";
    to_block_style_yaml(msg.over_net_point, out, indentation + 2);
  }

  // member: rotation_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rotation_current:\n";
    to_block_style_yaml(msg.rotation_current, out, indentation + 2);
  }

  // member: rotation_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rotation_type: ";
    rosidl_generator_traits::value_to_yaml(msg.rotation_type, out);
    out << "\n";
  }

  // member: rotation_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rotation_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.rotation_speed, out);
    out << "\n";
  }

  // member: hit_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hit_type: ";
    rosidl_generator_traits::value_to_yaml(msg.hit_type, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BallPredictionsInfo & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace tennis_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use tennis_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const tennis_interfaces::msg::BallPredictionsInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  tennis_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use tennis_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const tennis_interfaces::msg::BallPredictionsInfo & msg)
{
  return tennis_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<tennis_interfaces::msg::BallPredictionsInfo>()
{
  return "tennis_interfaces::msg::BallPredictionsInfo";
}

template<>
inline const char * name<tennis_interfaces::msg::BallPredictionsInfo>()
{
  return "tennis_interfaces/msg/BallPredictionsInfo";
}

template<>
struct has_fixed_size<tennis_interfaces::msg::BallPredictionsInfo>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Pose>::value && has_fixed_size<std_msgs::msg::Header>::value && has_fixed_size<tennis_interfaces::msg::BallReceivePoint>::value && has_fixed_size<tennis_interfaces::msg::BallTrajectoryPoints>::value && has_fixed_size<tennis_interfaces::msg::Point3DStamped>::value> {};

template<>
struct has_bounded_size<tennis_interfaces::msg::BallPredictionsInfo>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Pose>::value && has_bounded_size<std_msgs::msg::Header>::value && has_bounded_size<tennis_interfaces::msg::BallReceivePoint>::value && has_bounded_size<tennis_interfaces::msg::BallTrajectoryPoints>::value && has_bounded_size<tennis_interfaces::msg::Point3DStamped>::value> {};

template<>
struct is_message<tennis_interfaces::msg::BallPredictionsInfo>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__TRAITS_HPP_
