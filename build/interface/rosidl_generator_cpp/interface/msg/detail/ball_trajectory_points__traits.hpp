// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/ball_trajectory_points__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'points'
#include "interface/msg/detail/point3_d_stamped__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const BallTrajectoryPoints & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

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
    out << ", ";
  }

  // member: point_types
  {
    if (msg.point_types.size() == 0) {
      out << "point_types: []";
    } else {
      out << "point_types: [";
      size_t pending_items = msg.point_types.size();
      for (auto item : msg.point_types) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: num_points
  {
    out << "num_points: ";
    rosidl_generator_traits::value_to_yaml(msg.num_points, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BallTrajectoryPoints & msg,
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

  // member: point_types
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.point_types.size() == 0) {
      out << "point_types: []\n";
    } else {
      out << "point_types:\n";
      for (auto item : msg.point_types) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: num_points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num_points: ";
    rosidl_generator_traits::value_to_yaml(msg.num_points, out);
    out << "\n";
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

}  // namespace interface

namespace rosidl_generator_traits
{

[[deprecated("use interface::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const interface::msg::BallTrajectoryPoints & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::BallTrajectoryPoints & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::BallTrajectoryPoints>()
{
  return "interface::msg::BallTrajectoryPoints";
}

template<>
inline const char * name<interface::msg::BallTrajectoryPoints>()
{
  return "interface/msg/BallTrajectoryPoints";
}

template<>
struct has_fixed_size<interface::msg::BallTrajectoryPoints>
  : std::integral_constant<bool, has_fixed_size<interface::msg::Point3DStamped>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<interface::msg::BallTrajectoryPoints>
  : std::integral_constant<bool, has_bounded_size<interface::msg::Point3DStamped>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<interface::msg::BallTrajectoryPoints>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__TRAITS_HPP_
