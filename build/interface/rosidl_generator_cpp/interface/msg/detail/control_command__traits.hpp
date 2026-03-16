// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/control_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'chassis_cmd'
#include "interface/msg/detail/chassis_velocity_cmd__traits.hpp"
// Member 'wheel_cmds'
#include "interface/msg/detail/motor_cmd__traits.hpp"
// Member 'actuator_cmds'
#include "interface/msg/detail/actuator_cmd__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ControlCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: control_mode
  {
    out << "control_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.control_mode, out);
    out << ", ";
  }

  // member: chassis_cmd
  {
    out << "chassis_cmd: ";
    to_flow_style_yaml(msg.chassis_cmd, out);
    out << ", ";
  }

  // member: wheel_cmds
  {
    if (msg.wheel_cmds.size() == 0) {
      out << "wheel_cmds: []";
    } else {
      out << "wheel_cmds: [";
      size_t pending_items = msg.wheel_cmds.size();
      for (auto item : msg.wheel_cmds) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: actuator_cmds
  {
    if (msg.actuator_cmds.size() == 0) {
      out << "actuator_cmds: []";
    } else {
      out << "actuator_cmds: [";
      size_t pending_items = msg.actuator_cmds.size();
      for (auto item : msg.actuator_cmds) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: free_mode_active
  {
    out << "free_mode_active: ";
    rosidl_generator_traits::value_to_yaml(msg.free_mode_active, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ControlCommand & msg,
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

  // member: control_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.control_mode, out);
    out << "\n";
  }

  // member: chassis_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "chassis_cmd:\n";
    to_block_style_yaml(msg.chassis_cmd, out, indentation + 2);
  }

  // member: wheel_cmds
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.wheel_cmds.size() == 0) {
      out << "wheel_cmds: []\n";
    } else {
      out << "wheel_cmds:\n";
      for (auto item : msg.wheel_cmds) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: actuator_cmds
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.actuator_cmds.size() == 0) {
      out << "actuator_cmds: []\n";
    } else {
      out << "actuator_cmds:\n";
      for (auto item : msg.actuator_cmds) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: free_mode_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "free_mode_active: ";
    rosidl_generator_traits::value_to_yaml(msg.free_mode_active, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ControlCommand & msg, bool use_flow_style = false)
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
  const interface::msg::ControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::ControlCommand & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::ControlCommand>()
{
  return "interface::msg::ControlCommand";
}

template<>
inline const char * name<interface::msg::ControlCommand>()
{
  return "interface/msg/ControlCommand";
}

template<>
struct has_fixed_size<interface::msg::ControlCommand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface::msg::ControlCommand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface::msg::ControlCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__CONTROL_COMMAND__TRAITS_HPP_
