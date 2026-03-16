// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/VlmCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__VLM_COMMAND__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__VLM_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/vlm_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'skill'
// Member 'remark'
#include "std_msgs/msg/detail/string__traits.hpp"
// Member 'origin'
// Member 'target'
#include "interface/msg/detail/bounding2_d__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const VlmCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: skill
  {
    out << "skill: ";
    to_flow_style_yaml(msg.skill, out);
    out << ", ";
  }

  // member: origin
  {
    out << "origin: ";
    to_flow_style_yaml(msg.origin, out);
    out << ", ";
  }

  // member: target
  {
    out << "target: ";
    to_flow_style_yaml(msg.target, out);
    out << ", ";
  }

  // member: remark
  {
    out << "remark: ";
    to_flow_style_yaml(msg.remark, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VlmCommand & msg,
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

  // member: skill
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "skill:\n";
    to_block_style_yaml(msg.skill, out, indentation + 2);
  }

  // member: origin
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "origin:\n";
    to_block_style_yaml(msg.origin, out, indentation + 2);
  }

  // member: target
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target:\n";
    to_block_style_yaml(msg.target, out, indentation + 2);
  }

  // member: remark
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "remark:\n";
    to_block_style_yaml(msg.remark, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VlmCommand & msg, bool use_flow_style = false)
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
  const interface::msg::VlmCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::VlmCommand & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::VlmCommand>()
{
  return "interface::msg::VlmCommand";
}

template<>
inline const char * name<interface::msg::VlmCommand>()
{
  return "interface/msg/VlmCommand";
}

template<>
struct has_fixed_size<interface::msg::VlmCommand>
  : std::integral_constant<bool, has_fixed_size<interface::msg::Bounding2D>::value && has_fixed_size<std_msgs::msg::Header>::value && has_fixed_size<std_msgs::msg::String>::value> {};

template<>
struct has_bounded_size<interface::msg::VlmCommand>
  : std::integral_constant<bool, has_bounded_size<interface::msg::Bounding2D>::value && has_bounded_size<std_msgs::msg::Header>::value && has_bounded_size<std_msgs::msg::String>::value> {};

template<>
struct is_message<interface::msg::VlmCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__VLM_COMMAND__TRAITS_HPP_
