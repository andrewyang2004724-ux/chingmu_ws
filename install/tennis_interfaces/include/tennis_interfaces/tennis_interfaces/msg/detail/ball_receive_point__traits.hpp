// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from tennis_interfaces:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__TRAITS_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "tennis_interfaces/msg/detail/ball_receive_point__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'point'
#include "tennis_interfaces/msg/detail/point3_d_stamped__traits.hpp"

namespace tennis_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const BallReceivePoint & msg,
  std::ostream & out)
{
  out << "{";
  // member: point
  {
    out << "point: ";
    to_flow_style_yaml(msg.point, out);
    out << ", ";
  }

  // member: score
  {
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BallReceivePoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "point:\n";
    to_block_style_yaml(msg.point, out, indentation + 2);
  }

  // member: score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BallReceivePoint & msg, bool use_flow_style = false)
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

}  // namespace tennis_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use tennis_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const tennis_interfaces::msg::BallReceivePoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  tennis_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use tennis_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const tennis_interfaces::msg::BallReceivePoint & msg)
{
  return tennis_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<tennis_interfaces::msg::BallReceivePoint>()
{
  return "tennis_interfaces::msg::BallReceivePoint";
}

template<>
inline const char * name<tennis_interfaces::msg::BallReceivePoint>()
{
  return "tennis_interfaces/msg/BallReceivePoint";
}

template<>
struct has_fixed_size<tennis_interfaces::msg::BallReceivePoint>
  : std::integral_constant<bool, has_fixed_size<tennis_interfaces::msg::Point3DStamped>::value> {};

template<>
struct has_bounded_size<tennis_interfaces::msg::BallReceivePoint>
  : std::integral_constant<bool, has_bounded_size<tennis_interfaces::msg::Point3DStamped>::value> {};

template<>
struct is_message<tennis_interfaces::msg::BallReceivePoint>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__TRAITS_HPP_
