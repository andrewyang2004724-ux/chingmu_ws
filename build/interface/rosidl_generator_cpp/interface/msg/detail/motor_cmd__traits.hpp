// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_CMD__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/motor_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const MotorCmd & msg,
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

  // member: target_value
  {
    out << "target_value: ";
    rosidl_generator_traits::value_to_yaml(msg.target_value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotorCmd & msg,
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

  // member: target_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_value: ";
    rosidl_generator_traits::value_to_yaml(msg.target_value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotorCmd & msg, bool use_flow_style = false)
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
  const interface::msg::MotorCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::MotorCmd & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::MotorCmd>()
{
  return "interface::msg::MotorCmd";
}

template<>
inline const char * name<interface::msg::MotorCmd>()
{
  return "interface/msg/MotorCmd";
}

template<>
struct has_fixed_size<interface::msg::MotorCmd>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<interface::msg::MotorCmd>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<interface::msg::MotorCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__MOTOR_CMD__TRAITS_HPP_
