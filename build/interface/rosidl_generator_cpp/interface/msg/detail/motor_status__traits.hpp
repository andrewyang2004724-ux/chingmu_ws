// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/MotorStatus.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/motor_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotorStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: node_id
  {
    out << "node_id: ";
    rosidl_generator_traits::value_to_yaml(msg.node_id, out);
    out << ", ";
  }

  // member: run_mode
  {
    out << "run_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.run_mode, out);
    out << ", ";
  }

  // member: node_state
  {
    out << "node_state: ";
    rosidl_generator_traits::value_to_yaml(msg.node_state, out);
    out << ", ";
  }

  // member: error_type
  {
    out << "error_type: ";
    rosidl_generator_traits::value_to_yaml(msg.error_type, out);
    out << ", ";
  }

  // member: actual_value
  {
    out << "actual_value: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_value, out);
    out << ", ";
  }

  // member: target_value
  {
    out << "target_value: ";
    rosidl_generator_traits::value_to_yaml(msg.target_value, out);
    out << ", ";
  }

  // member: timestamp
  {
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotorStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: node_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "node_id: ";
    rosidl_generator_traits::value_to_yaml(msg.node_id, out);
    out << "\n";
  }

  // member: run_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "run_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.run_mode, out);
    out << "\n";
  }

  // member: node_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "node_state: ";
    rosidl_generator_traits::value_to_yaml(msg.node_state, out);
    out << "\n";
  }

  // member: error_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error_type: ";
    rosidl_generator_traits::value_to_yaml(msg.error_type, out);
    out << "\n";
  }

  // member: actual_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "actual_value: ";
    rosidl_generator_traits::value_to_yaml(msg.actual_value, out);
    out << "\n";
  }

  // member: target_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_value: ";
    rosidl_generator_traits::value_to_yaml(msg.target_value, out);
    out << "\n";
  }

  // member: timestamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotorStatus & msg, bool use_flow_style = false)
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
  const interface::msg::MotorStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::MotorStatus & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::MotorStatus>()
{
  return "interface::msg::MotorStatus";
}

template<>
inline const char * name<interface::msg::MotorStatus>()
{
  return "interface/msg/MotorStatus";
}

template<>
struct has_fixed_size<interface::msg::MotorStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<interface::msg::MotorStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<interface::msg::MotorStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS__TRAITS_HPP_
