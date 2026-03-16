// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/JointCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__JOINT_COMMAND__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__JOINT_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/joint_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const JointCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: angular_positions
  {
    if (msg.angular_positions.size() == 0) {
      out << "angular_positions: []";
    } else {
      out << "angular_positions: [";
      size_t pending_items = msg.angular_positions.size();
      for (auto item : msg.angular_positions) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: angular_velocities
  {
    if (msg.angular_velocities.size() == 0) {
      out << "angular_velocities: []";
    } else {
      out << "angular_velocities: [";
      size_t pending_items = msg.angular_velocities.size();
      for (auto item : msg.angular_velocities) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: angular_accelerations
  {
    if (msg.angular_accelerations.size() == 0) {
      out << "angular_accelerations: []";
    } else {
      out << "angular_accelerations: [";
      size_t pending_items = msg.angular_accelerations.size();
      for (auto item : msg.angular_accelerations) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: angular_torques
  {
    if (msg.angular_torques.size() == 0) {
      out << "angular_torques: []";
    } else {
      out << "angular_torques: [";
      size_t pending_items = msg.angular_torques.size();
      for (auto item : msg.angular_torques) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: duration
  {
    out << "duration: ";
    rosidl_generator_traits::value_to_yaml(msg.duration, out);
    out << ", ";
  }

  // member: timestep
  {
    out << "timestep: ";
    rosidl_generator_traits::value_to_yaml(msg.timestep, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JointCommand & msg,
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

  // member: angular_positions
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.angular_positions.size() == 0) {
      out << "angular_positions: []\n";
    } else {
      out << "angular_positions:\n";
      for (auto item : msg.angular_positions) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: angular_velocities
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.angular_velocities.size() == 0) {
      out << "angular_velocities: []\n";
    } else {
      out << "angular_velocities:\n";
      for (auto item : msg.angular_velocities) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: angular_accelerations
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.angular_accelerations.size() == 0) {
      out << "angular_accelerations: []\n";
    } else {
      out << "angular_accelerations:\n";
      for (auto item : msg.angular_accelerations) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: angular_torques
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.angular_torques.size() == 0) {
      out << "angular_torques: []\n";
    } else {
      out << "angular_torques:\n";
      for (auto item : msg.angular_torques) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: duration
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "duration: ";
    rosidl_generator_traits::value_to_yaml(msg.duration, out);
    out << "\n";
  }

  // member: timestep
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestep: ";
    rosidl_generator_traits::value_to_yaml(msg.timestep, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JointCommand & msg, bool use_flow_style = false)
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
  const interface::msg::JointCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::JointCommand & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::JointCommand>()
{
  return "interface::msg::JointCommand";
}

template<>
inline const char * name<interface::msg::JointCommand>()
{
  return "interface/msg/JointCommand";
}

template<>
struct has_fixed_size<interface::msg::JointCommand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface::msg::JointCommand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface::msg::JointCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__JOINT_COMMAND__TRAITS_HPP_
