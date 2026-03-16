// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFO__TRAITS_HPP_
#define INTERFACE__MSG__DETAIL__PERSON_INFO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface/msg/detail/person_info__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'pos_in_world'
// Member 'user_velocity'
// Member 'pos_in_robot'
#include "interface/msg/detail/point3_d_stamped__traits.hpp"
// Member 'bbox2d'
#include "interface/msg/detail/ball2_d_info__traits.hpp"
// Member 'pose_keypoints'
// Member 'hit_point'
#include "interface/msg/detail/point3_d__traits.hpp"

namespace interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const PersonInfo & msg,
  std::ostream & out)
{
  out << "{";
  // member: user_id
  {
    out << "user_id: ";
    rosidl_generator_traits::value_to_yaml(msg.user_id, out);
    out << ", ";
  }

  // member: user_type
  {
    out << "user_type: ";
    rosidl_generator_traits::value_to_yaml(msg.user_type, out);
    out << ", ";
  }

  // member: pos_in_world
  {
    out << "pos_in_world: ";
    to_flow_style_yaml(msg.pos_in_world, out);
    out << ", ";
  }

  // member: user_velocity
  {
    out << "user_velocity: ";
    to_flow_style_yaml(msg.user_velocity, out);
    out << ", ";
  }

  // member: pos_in_robot
  {
    out << "pos_in_robot: ";
    to_flow_style_yaml(msg.pos_in_robot, out);
    out << ", ";
  }

  // member: bbox2d
  {
    out << "bbox2d: ";
    to_flow_style_yaml(msg.bbox2d, out);
    out << ", ";
  }

  // member: pose_keypoints
  {
    if (msg.pose_keypoints.size() == 0) {
      out << "pose_keypoints: []";
    } else {
      out << "pose_keypoints: [";
      size_t pending_items = msg.pose_keypoints.size();
      for (auto item : msg.pose_keypoints) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: hit_point
  {
    out << "hit_point: ";
    to_flow_style_yaml(msg.hit_point, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PersonInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: user_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "user_id: ";
    rosidl_generator_traits::value_to_yaml(msg.user_id, out);
    out << "\n";
  }

  // member: user_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "user_type: ";
    rosidl_generator_traits::value_to_yaml(msg.user_type, out);
    out << "\n";
  }

  // member: pos_in_world
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_in_world:\n";
    to_block_style_yaml(msg.pos_in_world, out, indentation + 2);
  }

  // member: user_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "user_velocity:\n";
    to_block_style_yaml(msg.user_velocity, out, indentation + 2);
  }

  // member: pos_in_robot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pos_in_robot:\n";
    to_block_style_yaml(msg.pos_in_robot, out, indentation + 2);
  }

  // member: bbox2d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bbox2d:\n";
    to_block_style_yaml(msg.bbox2d, out, indentation + 2);
  }

  // member: pose_keypoints
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pose_keypoints.size() == 0) {
      out << "pose_keypoints: []\n";
    } else {
      out << "pose_keypoints:\n";
      for (auto item : msg.pose_keypoints) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: hit_point
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hit_point:\n";
    to_block_style_yaml(msg.hit_point, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PersonInfo & msg, bool use_flow_style = false)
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
  const interface::msg::PersonInfo & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface::msg::PersonInfo & msg)
{
  return interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface::msg::PersonInfo>()
{
  return "interface::msg::PersonInfo";
}

template<>
inline const char * name<interface::msg::PersonInfo>()
{
  return "interface/msg/PersonInfo";
}

template<>
struct has_fixed_size<interface::msg::PersonInfo>
  : std::integral_constant<bool, has_fixed_size<interface::msg::Ball2DInfo>::value && has_fixed_size<interface::msg::Point3D>::value && has_fixed_size<interface::msg::Point3DStamped>::value> {};

template<>
struct has_bounded_size<interface::msg::PersonInfo>
  : std::integral_constant<bool, has_bounded_size<interface::msg::Ball2DInfo>::value && has_bounded_size<interface::msg::Point3D>::value && has_bounded_size<interface::msg::Point3DStamped>::value> {};

template<>
struct is_message<interface::msg::PersonInfo>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFO__TRAITS_HPP_
