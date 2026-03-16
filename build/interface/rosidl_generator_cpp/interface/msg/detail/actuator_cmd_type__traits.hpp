// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/ActuatorCmdType.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/actuator_cmd_type__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ActuatorCmdType & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ActuatorCmdType & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ActuatorCmdType & msg, bool use_flow_style = false)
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
  const interface::msg::ActuatorCmdType & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::ActuatorCmdType & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::ActuatorCmdType>()
{
  return "interface::msg::ActuatorCmdType";
}

template<>
inline const char * name<interface::msg::ActuatorCmdType>()
{
  return "interface/msg/ActuatorCmdType";
}

template<>
struct has_fixed_size<interface::msg::ActuatorCmdType>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<interface::msg::ActuatorCmdType>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<interface::msg::ActuatorCmdType>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__TRAITS_HPP_
