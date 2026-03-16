// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/PersonInfos.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFOS__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__PERSON_INFOS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/person_infos__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'person_infos'
#include "interface/msg/detail/person_info__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const PersonInfos & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: time_stamp
  {
    out << "time_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.time_stamp, out);
    out << ", ";
  }

  // member: person_num
  {
    out << "person_num: ";
    rosidl_generator_traits::value_to_yaml(msg.person_num, out);
    out << ", ";
  }

  // member: person_infos
  {
    if (msg.person_infos.size() == 0) {
      out << "person_infos: []";
    } else {
      out << "person_infos: [";
      size_t pending_items = msg.person_infos.size();
      for (auto item : msg.person_infos) {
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
  const PersonInfos & msg,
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

  // member: time_stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "time_stamp: ";
    rosidl_generator_traits::value_to_yaml(msg.time_stamp, out);
    out << "\n";
  }

  // member: person_num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "person_num: ";
    rosidl_generator_traits::value_to_yaml(msg.person_num, out);
    out << "\n";
  }

  // member: person_infos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.person_infos.size() == 0) {
      out << "person_infos: []\n";
    } else {
      out << "person_infos:\n";
      for (auto item : msg.person_infos) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PersonInfos & msg, bool use_flow_style = false)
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
  const interface::msg::PersonInfos & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::PersonInfos & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::PersonInfos>()
{
  return "interface::msg::PersonInfos";
}

template<>
inline const char * name<interface::msg::PersonInfos>()
{
  return "interface/msg/PersonInfos";
}

template<>
struct has_fixed_size<interface::msg::PersonInfos>
  : std::integral_constant<bool, has_fixed_size<interface::msg::PersonInfo>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<interface::msg::PersonInfos>
  : std::integral_constant<bool, has_bounded_size<interface::msg::PersonInfo>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<interface::msg::PersonInfos>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFOS__TRAITS_HPP_
