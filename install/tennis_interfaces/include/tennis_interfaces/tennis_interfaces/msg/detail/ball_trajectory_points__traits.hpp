// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from tennis_interfaces:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__TRAITS_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "tennis_interfaces/msg/detail/ball_trajectory_points__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'points'
#include "tennis_interfaces/msg/detail/point3_d_stamped__traits.hpp"

namespace tennis_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const BallTrajectoryPoints & msg,
  std::ostream & out)
{
  out << "{";
  // member: points
  {
    if (msg.points.size() == 0) {
      out << "points: []";
    } else {
      out << "points: [";
      size_t pending_items = msg.points.size();
      for (auto item : msg.points) {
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
  const BallTrajectoryPoints & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.points.size() == 0) {
      out << "points: []\n";
    } else {
      out << "points:\n";
      for (auto item : msg.points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BallTrajectoryPoints & msg, bool use_flow_style = false)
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
  const tennis_interfaces::msg::BallTrajectoryPoints & msg,
  std::ostream & out, size_t indentation = 0)
{
  tennis_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use tennis_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const tennis_interfaces::msg::BallTrajectoryPoints & msg)
{
  return tennis_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<tennis_interfaces::msg::BallTrajectoryPoints>()
{
  return "tennis_interfaces::msg::BallTrajectoryPoints";
}

template<>
inline const char * name<tennis_interfaces::msg::BallTrajectoryPoints>()
{
  return "tennis_interfaces/msg/BallTrajectoryPoints";
}

template<>
struct has_fixed_size<tennis_interfaces::msg::BallTrajectoryPoints>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<tennis_interfaces::msg::BallTrajectoryPoints>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<tennis_interfaces::msg::BallTrajectoryPoints>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__TRAITS_HPP_
