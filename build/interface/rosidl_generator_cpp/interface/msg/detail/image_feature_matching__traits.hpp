// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/ImageFeatureMatching.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/image_feature_matching__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'all_camera_balls'
#include "interface/msg/detail/camera_detection_balls__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ImageFeatureMatching & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: camera_id
  {
    out << "camera_id: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_id, out);
    out << ", ";
  }

  // member: pts
  {
    if (msg.pts.size() == 0) {
      out << "pts: []";
    } else {
      out << "pts: [";
      size_t pending_items = msg.pts.size();
      for (auto item : msg.pts) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: all_camera_balls
  {
    if (msg.all_camera_balls.size() == 0) {
      out << "all_camera_balls: []";
    } else {
      out << "all_camera_balls: [";
      size_t pending_items = msg.all_camera_balls.size();
      for (auto item : msg.all_camera_balls) {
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
  const ImageFeatureMatching & msg,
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

  // member: camera_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "camera_id: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_id, out);
    out << "\n";
  }

  // member: pts
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pts.size() == 0) {
      out << "pts: []\n";
    } else {
      out << "pts:\n";
      for (auto item : msg.pts) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: all_camera_balls
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.all_camera_balls.size() == 0) {
      out << "all_camera_balls: []\n";
    } else {
      out << "all_camera_balls:\n";
      for (auto item : msg.all_camera_balls) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ImageFeatureMatching & msg, bool use_flow_style = false)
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
  const interface::msg::ImageFeatureMatching & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::ImageFeatureMatching & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::ImageFeatureMatching>()
{
  return "interface::msg::ImageFeatureMatching";
}

template<>
inline const char * name<interface::msg::ImageFeatureMatching>()
{
  return "interface/msg/ImageFeatureMatching";
}

template<>
struct has_fixed_size<interface::msg::ImageFeatureMatching>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface::msg::ImageFeatureMatching>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface::msg::ImageFeatureMatching>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__TRAITS_HPP_
