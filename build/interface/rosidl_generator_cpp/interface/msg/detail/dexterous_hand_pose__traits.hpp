// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/DexterousHandPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/dexterous_hand_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const DexterousHandPose & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: thumb
  {
    out << "thumb: ";
    rosidl_generator_traits::value_to_yaml(msg.thumb, out);
    out << ", ";
  }

  // member: index
  {
    out << "index: ";
    rosidl_generator_traits::value_to_yaml(msg.index, out);
    out << ", ";
  }

  // member: middle
  {
    out << "middle: ";
    rosidl_generator_traits::value_to_yaml(msg.middle, out);
    out << ", ";
  }

  // member: ring
  {
    out << "ring: ";
    rosidl_generator_traits::value_to_yaml(msg.ring, out);
    out << ", ";
  }

  // member: little
  {
    out << "little: ";
    rosidl_generator_traits::value_to_yaml(msg.little, out);
    out << ", ";
  }

  // member: thumbyaw
  {
    out << "thumbyaw: ";
    rosidl_generator_traits::value_to_yaml(msg.thumbyaw, out);
    out << ", ";
  }

  // member: thumbpitch
  {
    out << "thumbpitch: ";
    rosidl_generator_traits::value_to_yaml(msg.thumbpitch, out);
    out << ", ";
  }

  // member: indexyaw
  {
    out << "indexyaw: ";
    rosidl_generator_traits::value_to_yaml(msg.indexyaw, out);
    out << ", ";
  }

  // member: trifinger
  {
    out << "trifinger: ";
    rosidl_generator_traits::value_to_yaml(msg.trifinger, out);
    out << ", ";
  }

  // member: thumbroll
  {
    out << "thumbroll: ";
    rosidl_generator_traits::value_to_yaml(msg.thumbroll, out);
    out << ", ";
  }

  // member: indexroll
  {
    out << "indexroll: ";
    rosidl_generator_traits::value_to_yaml(msg.indexroll, out);
    out << ", ";
  }

  // member: middleroll
  {
    out << "middleroll: ";
    rosidl_generator_traits::value_to_yaml(msg.middleroll, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const DexterousHandPose & msg,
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

  // member: thumb
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thumb: ";
    rosidl_generator_traits::value_to_yaml(msg.thumb, out);
    out << "\n";
  }

  // member: index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "index: ";
    rosidl_generator_traits::value_to_yaml(msg.index, out);
    out << "\n";
  }

  // member: middle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "middle: ";
    rosidl_generator_traits::value_to_yaml(msg.middle, out);
    out << "\n";
  }

  // member: ring
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ring: ";
    rosidl_generator_traits::value_to_yaml(msg.ring, out);
    out << "\n";
  }

  // member: little
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "little: ";
    rosidl_generator_traits::value_to_yaml(msg.little, out);
    out << "\n";
  }

  // member: thumbyaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thumbyaw: ";
    rosidl_generator_traits::value_to_yaml(msg.thumbyaw, out);
    out << "\n";
  }

  // member: thumbpitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thumbpitch: ";
    rosidl_generator_traits::value_to_yaml(msg.thumbpitch, out);
    out << "\n";
  }

  // member: indexyaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "indexyaw: ";
    rosidl_generator_traits::value_to_yaml(msg.indexyaw, out);
    out << "\n";
  }

  // member: trifinger
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trifinger: ";
    rosidl_generator_traits::value_to_yaml(msg.trifinger, out);
    out << "\n";
  }

  // member: thumbroll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thumbroll: ";
    rosidl_generator_traits::value_to_yaml(msg.thumbroll, out);
    out << "\n";
  }

  // member: indexroll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "indexroll: ";
    rosidl_generator_traits::value_to_yaml(msg.indexroll, out);
    out << "\n";
  }

  // member: middleroll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "middleroll: ";
    rosidl_generator_traits::value_to_yaml(msg.middleroll, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const DexterousHandPose & msg, bool use_flow_style = false)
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
  const interface::msg::DexterousHandPose & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::DexterousHandPose & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::DexterousHandPose>()
{
  return "interface::msg::DexterousHandPose";
}

template<>
inline const char * name<interface::msg::DexterousHandPose>()
{
  return "interface/msg/DexterousHandPose";
}

template<>
struct has_fixed_size<interface::msg::DexterousHandPose>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<interface::msg::DexterousHandPose>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<interface::msg::DexterousHandPose>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__TRAITS_HPP_
