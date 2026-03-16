// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/GroundBallDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/ground_ball_detection__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'position'
// Member 'position_ego'
#include "geometry_msgs/msg/detail/point__traits.hpp"
// Member 'bbox2d'
#include "interface/msg/detail/ball2_d_info__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const GroundBallDetection & msg,
  std::ostream & out)
{
  out << "{";
  // member: position
  {
    out << "position: ";
    to_flow_style_yaml(msg.position, out);
    out << ", ";
  }

  // member: position_ego
  {
    out << "position_ego: ";
    to_flow_style_yaml(msg.position_ego, out);
    out << ", ";
  }

  // member: timestamp
  {
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: bbox2d
  {
    out << "bbox2d: ";
    to_flow_style_yaml(msg.bbox2d, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GroundBallDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position:\n";
    to_block_style_yaml(msg.position, out, indentation + 2);
  }

  // member: position_ego
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_ego:\n";
    to_block_style_yaml(msg.position_ego, out, indentation + 2);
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

  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << "\n";
  }

  // member: bbox2d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bbox2d:\n";
    to_block_style_yaml(msg.bbox2d, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GroundBallDetection & msg, bool use_flow_style = false)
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
  const interface::msg::GroundBallDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::GroundBallDetection & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::GroundBallDetection>()
{
  return "interface::msg::GroundBallDetection";
}

template<>
inline const char * name<interface::msg::GroundBallDetection>()
{
  return "interface/msg/GroundBallDetection";
}

template<>
struct has_fixed_size<interface::msg::GroundBallDetection>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value && has_fixed_size<interface::msg::Ball2DInfo>::value> {};

template<>
struct has_bounded_size<interface::msg::GroundBallDetection>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value && has_bounded_size<interface::msg::Ball2DInfo>::value> {};

template<>
struct is_message<interface::msg::GroundBallDetection>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__TRAITS_HPP_
