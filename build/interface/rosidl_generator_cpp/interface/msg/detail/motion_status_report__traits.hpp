// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/motion_status_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotionStatusReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: imu_roll
  {
    out << "imu_roll: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_roll, out);
    out << ", ";
  }

  // member: imu_pitch
  {
    out << "imu_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_pitch, out);
    out << ", ";
  }

  // member: imu_ang_vel_x
  {
    out << "imu_ang_vel_x: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ang_vel_x, out);
    out << ", ";
  }

  // member: imu_ang_vel_y
  {
    out << "imu_ang_vel_y: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ang_vel_y, out);
    out << ", ";
  }

  // member: imu_ang_vel_z
  {
    out << "imu_ang_vel_z: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ang_vel_z, out);
    out << ", ";
  }

  // member: lin_vel_x
  {
    out << "lin_vel_x: ";
    rosidl_generator_traits::value_to_yaml(msg.lin_vel_x, out);
    out << ", ";
  }

  // member: lin_vel_y
  {
    out << "lin_vel_y: ";
    rosidl_generator_traits::value_to_yaml(msg.lin_vel_y, out);
    out << ", ";
  }

  // member: ang_vel_z
  {
    out << "ang_vel_z: ";
    rosidl_generator_traits::value_to_yaml(msg.ang_vel_z, out);
    out << ", ";
  }

  // member: wheel_vel
  {
    if (msg.wheel_vel.size() == 0) {
      out << "wheel_vel: []";
    } else {
      out << "wheel_vel: [";
      size_t pending_items = msg.wheel_vel.size();
      for (auto item : msg.wheel_vel) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_pos
  {
    if (msg.steer_pos.size() == 0) {
      out << "steer_pos: []";
    } else {
      out << "steer_pos: [";
      size_t pending_items = msg.steer_pos.size();
      for (auto item : msg.steer_pos) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: steer_vel
  {
    if (msg.steer_vel.size() == 0) {
      out << "steer_vel: []";
    } else {
      out << "steer_vel: [";
      size_t pending_items = msg.steer_vel.size();
      for (auto item : msg.steer_vel) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: serving_pitch
  {
    out << "serving_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.serving_pitch, out);
    out << ", ";
  }

  // member: serving_pitch_vel
  {
    out << "serving_pitch_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.serving_pitch_vel, out);
    out << ", ";
  }

  // member: serving_wheel_vel
  {
    if (msg.serving_wheel_vel.size() == 0) {
      out << "serving_wheel_vel: []";
    } else {
      out << "serving_wheel_vel: [";
      size_t pending_items = msg.serving_wheel_vel.size();
      for (auto item : msg.serving_wheel_vel) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: serving_cooldown
  {
    out << "serving_cooldown: ";
    rosidl_generator_traits::value_to_yaml(msg.serving_cooldown, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotionStatusReport & msg,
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

  // member: imu_roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_roll: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_roll, out);
    out << "\n";
  }

  // member: imu_pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_pitch, out);
    out << "\n";
  }

  // member: imu_ang_vel_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_ang_vel_x: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ang_vel_x, out);
    out << "\n";
  }

  // member: imu_ang_vel_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_ang_vel_y: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ang_vel_y, out);
    out << "\n";
  }

  // member: imu_ang_vel_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "imu_ang_vel_z: ";
    rosidl_generator_traits::value_to_yaml(msg.imu_ang_vel_z, out);
    out << "\n";
  }

  // member: lin_vel_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lin_vel_x: ";
    rosidl_generator_traits::value_to_yaml(msg.lin_vel_x, out);
    out << "\n";
  }

  // member: lin_vel_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lin_vel_y: ";
    rosidl_generator_traits::value_to_yaml(msg.lin_vel_y, out);
    out << "\n";
  }

  // member: ang_vel_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ang_vel_z: ";
    rosidl_generator_traits::value_to_yaml(msg.ang_vel_z, out);
    out << "\n";
  }

  // member: wheel_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.wheel_vel.size() == 0) {
      out << "wheel_vel: []\n";
    } else {
      out << "wheel_vel:\n";
      for (auto item : msg.wheel_vel) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_pos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_pos.size() == 0) {
      out << "steer_pos: []\n";
    } else {
      out << "steer_pos:\n";
      for (auto item : msg.steer_pos) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: steer_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.steer_vel.size() == 0) {
      out << "steer_vel: []\n";
    } else {
      out << "steer_vel:\n";
      for (auto item : msg.steer_vel) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: serving_pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "serving_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.serving_pitch, out);
    out << "\n";
  }

  // member: serving_pitch_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "serving_pitch_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.serving_pitch_vel, out);
    out << "\n";
  }

  // member: serving_wheel_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.serving_wheel_vel.size() == 0) {
      out << "serving_wheel_vel: []\n";
    } else {
      out << "serving_wheel_vel:\n";
      for (auto item : msg.serving_wheel_vel) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: serving_cooldown
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "serving_cooldown: ";
    rosidl_generator_traits::value_to_yaml(msg.serving_cooldown, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotionStatusReport & msg, bool use_flow_style = false)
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

}  // namespace interface

namespace rosidl_generator_traits
{

[[deprecated("use interface::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const interface::msg::MotionStatusReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::MotionStatusReport & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::MotionStatusReport>()
{
  return "interface::msg::MotionStatusReport";
}

template<>
inline const char * name<interface::msg::MotionStatusReport>()
{
  return "interface/msg/MotionStatusReport";
}

template<>
struct has_fixed_size<interface::msg::MotionStatusReport>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<interface::msg::MotionStatusReport>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<interface::msg::MotionStatusReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__TRAITS_HPP_
