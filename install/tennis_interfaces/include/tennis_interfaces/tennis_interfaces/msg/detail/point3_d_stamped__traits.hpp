// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__TRAITS_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'point'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace tennis_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const Point3DStamped & msg,
  std::ostream & out)
{
  out << "{";
  // member: t
  {
    out << "t: ";
    rosidl_generator_traits::value_to_yaml(msg.t, out);
    out << ", ";
  }

  // member: point
  {
    out << "point: ";
    to_flow_style_yaml(msg.point, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Point3DStamped & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: t
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "t: ";
    rosidl_generator_traits::value_to_yaml(msg.t, out);
    out << "\n";
  }

  // member: point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "point:\n";
    to_block_style_yaml(msg.point, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Point3DStamped & msg, bool use_flow_style = false)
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
  const tennis_interfaces::msg::Point3DStamped & msg,
  std::ostream & out, size_t indentation = 0)
{
  tennis_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use tennis_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const tennis_interfaces::msg::Point3DStamped & msg)
{
  return tennis_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<tennis_interfaces::msg::Point3DStamped>()
{
  return "tennis_interfaces::msg::Point3DStamped";
}

template<>
inline const char * name<tennis_interfaces::msg::Point3DStamped>()
{
  return "tennis_interfaces/msg/Point3DStamped";
}

template<>
struct has_fixed_size<tennis_interfaces::msg::Point3DStamped>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value> {};

template<>
struct has_bounded_size<tennis_interfaces::msg::Point3DStamped>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value> {};

template<>
struct is_message<tennis_interfaces::msg::Point3DStamped>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__TRAITS_HPP_
