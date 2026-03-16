// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/TaskIntentionRequest.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/task_intention_request__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'target_place'
#include "geometry_msgs/msg/detail/pose__traits.hpp"
// Member 'target_object'
#include "interface/msg/detail/custom_detection__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const TaskIntentionRequest & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: control_seq
  {
    out << "control_seq: ";
    rosidl_generator_traits::value_to_yaml(msg.control_seq, out);
    out << ", ";
  }

  // member: control_id
  {
    out << "control_id: ";
    rosidl_generator_traits::value_to_yaml(msg.control_id, out);
    out << ", ";
  }

  // member: control_enable
  {
    out << "control_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.control_enable, out);
    out << ", ";
  }

  // member: target_place
  {
    out << "target_place: ";
    to_flow_style_yaml(msg.target_place, out);
    out << ", ";
  }

  // member: target_object
  {
    out << "target_object: ";
    to_flow_style_yaml(msg.target_object, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TaskIntentionRequest & msg,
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

  // member: control_seq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_seq: ";
    rosidl_generator_traits::value_to_yaml(msg.control_seq, out);
    out << "\n";
  }

  // member: control_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_id: ";
    rosidl_generator_traits::value_to_yaml(msg.control_id, out);
    out << "\n";
  }

  // member: control_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.control_enable, out);
    out << "\n";
  }

  // member: target_place
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_place:\n";
    to_block_style_yaml(msg.target_place, out, indentation + 2);
  }

  // member: target_object
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_object:\n";
    to_block_style_yaml(msg.target_object, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TaskIntentionRequest & msg, bool use_flow_style = false)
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
  const interface::msg::TaskIntentionRequest & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::TaskIntentionRequest & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::TaskIntentionRequest>()
{
  return "interface::msg::TaskIntentionRequest";
}

template<>
inline const char * name<interface::msg::TaskIntentionRequest>()
{
  return "interface/msg/TaskIntentionRequest";
}

template<>
struct has_fixed_size<interface::msg::TaskIntentionRequest>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Pose>::value && has_fixed_size<interface::msg::CustomDetection>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<interface::msg::TaskIntentionRequest>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Pose>::value && has_bounded_size<interface::msg::CustomDetection>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<interface::msg::TaskIntentionRequest>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__TRAITS_HPP_
