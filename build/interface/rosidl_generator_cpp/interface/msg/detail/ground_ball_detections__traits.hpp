// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/GroundBallDetections.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/ground_ball_detections__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'balls'
#include "interface/msg/detail/ground_ball_detection__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const GroundBallDetections & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: ball_num
  {
    out << "ball_num: ";
    rosidl_generator_traits::value_to_yaml(msg.ball_num, out);
    out << ", ";
  }

  // member: balls
  {
    if (msg.balls.size() == 0) {
      out << "balls: []";
    } else {
      out << "balls: [";
      size_t pending_items = msg.balls.size();
      for (auto item : msg.balls) {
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
  const GroundBallDetections & msg,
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

  // member: ball_num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ball_num: ";
    rosidl_generator_traits::value_to_yaml(msg.ball_num, out);
    out << "\n";
  }

  // member: balls
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.balls.size() == 0) {
      out << "balls: []\n";
    } else {
      out << "balls:\n";
      for (auto item : msg.balls) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GroundBallDetections & msg, bool use_flow_style = false)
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
  const interface::msg::GroundBallDetections & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::GroundBallDetections & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::GroundBallDetections>()
{
  return "interface::msg::GroundBallDetections";
}

template<>
inline const char * name<interface::msg::GroundBallDetections>()
{
  return "interface/msg/GroundBallDetections";
}

template<>
struct has_fixed_size<interface::msg::GroundBallDetections>
  : std::integral_constant<bool, has_fixed_size<interface::msg::GroundBallDetection>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<interface::msg::GroundBallDetections>
  : std::integral_constant<bool, has_bounded_size<interface::msg::GroundBallDetection>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<interface::msg::GroundBallDetections>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__TRAITS_HPP_
