// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/CustomDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/custom_detection__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'detection3d'
#include "vision_msgs/msg/detail/detection3_d__traits.hpp"
// Member 'source_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__traits.hpp"
// Member 'bbox2d'
#include "interface/msg/detail/bounding2_d__traits.hpp"
// Member 'grasp_poses'
#include "interface/msg/detail/grasp_pose__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const CustomDetection & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: detection3d
  {
    out << "detection3d: ";
    to_flow_style_yaml(msg.detection3d, out);
    out << ", ";
  }

  // member: source_cloud
  {
    out << "source_cloud: ";
    to_flow_style_yaml(msg.source_cloud, out);
    out << ", ";
  }

  // member: bbox2d
  {
    out << "bbox2d: ";
    to_flow_style_yaml(msg.bbox2d, out);
    out << ", ";
  }

  // member: grasp_poses
  {
    if (msg.grasp_poses.size() == 0) {
      out << "grasp_poses: []";
    } else {
      out << "grasp_poses: [";
      size_t pending_items = msg.grasp_poses.size();
      for (auto item : msg.grasp_poses) {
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
  const CustomDetection & msg,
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

  // member: detection3d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detection3d:\n";
    to_block_style_yaml(msg.detection3d, out, indentation + 2);
  }

  // member: source_cloud
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "source_cloud:\n";
    to_block_style_yaml(msg.source_cloud, out, indentation + 2);
  }

  // member: bbox2d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bbox2d:\n";
    to_block_style_yaml(msg.bbox2d, out, indentation + 2);
  }

  // member: grasp_poses
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.grasp_poses.size() == 0) {
      out << "grasp_poses: []\n";
    } else {
      out << "grasp_poses:\n";
      for (auto item : msg.grasp_poses) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CustomDetection & msg, bool use_flow_style = false)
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
  const interface::msg::CustomDetection & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::CustomDetection & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::CustomDetection>()
{
  return "interface::msg::CustomDetection";
}

template<>
inline const char * name<interface::msg::CustomDetection>()
{
  return "interface/msg/CustomDetection";
}

template<>
struct has_fixed_size<interface::msg::CustomDetection>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface::msg::CustomDetection>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface::msg::CustomDetection>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__TRAITS_HPP_
