// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/TaskResponseMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/task_response_man__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"
// Member 'target_object'
// Member 'target_place'
#include "interface/msg/detail/task_param__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const TaskResponseMan & msg,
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

  // member: control_result
  {
    out << "control_result: ";
    rosidl_generator_traits::value_to_yaml(msg.control_result, out);
    out << ", ";
  }

  // member: error
  {
    out << "error: ";
    rosidl_generator_traits::value_to_yaml(msg.error, out);
    out << ", ";
  }

  // member: error_desc
  {
    out << "error_desc: ";
    rosidl_generator_traits::value_to_yaml(msg.error_desc, out);
    out << ", ";
  }

  // member: target_pose
  {
    out << "target_pose: ";
    to_flow_style_yaml(msg.target_pose, out);
    out << ", ";
  }

  // member: target_object
  {
    if (msg.target_object.size() == 0) {
      out << "target_object: []";
    } else {
      out << "target_object: [";
      size_t pending_items = msg.target_object.size();
      for (auto item : msg.target_object) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: target_place
  {
    if (msg.target_place.size() == 0) {
      out << "target_place: []";
    } else {
      out << "target_place: [";
      size_t pending_items = msg.target_place.size();
      for (auto item : msg.target_place) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TaskResponseMan & msg,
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

  // member: control_result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "control_result: ";
    rosidl_generator_traits::value_to_yaml(msg.control_result, out);
    out << "\n";
  }

  // member: error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error: ";
    rosidl_generator_traits::value_to_yaml(msg.error, out);
    out << "\n";
  }

  // member: error_desc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error_desc: ";
    rosidl_generator_traits::value_to_yaml(msg.error_desc, out);
    out << "\n";
  }

  // member: target_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_pose:\n";
    to_block_style_yaml(msg.target_pose, out, indentation + 2);
  }

  // member: target_object
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.target_object.size() == 0) {
      out << "target_object: []\n";
    } else {
      out << "target_object:\n";
      for (auto item : msg.target_object) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: target_place
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.target_place.size() == 0) {
      out << "target_place: []\n";
    } else {
      out << "target_place:\n";
      for (auto item : msg.target_place) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TaskResponseMan & msg, bool use_flow_style = false)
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
  const interface::msg::TaskResponseMan & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::TaskResponseMan & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::TaskResponseMan>()
{
  return "interface::msg::TaskResponseMan";
}

template<>
inline const char * name<interface::msg::TaskResponseMan>()
{
  return "interface/msg/TaskResponseMan";
}

template<>
struct has_fixed_size<interface::msg::TaskResponseMan>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface::msg::TaskResponseMan>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface::msg::TaskResponseMan>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__TRAITS_HPP_
