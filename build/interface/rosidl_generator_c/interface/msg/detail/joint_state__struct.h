// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/JointState.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__JOINT_STATE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__JOINT_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'name'
#include "rosidl_runtime_c/string.h"
// Member 'position'
// Member 'velocity'
// Member 'effort'
// Member 'current'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/JointState in the package interface.
typedef struct interface__msg__JointState
{
  std_msgs__msg__Header header;
  /// 关节名称
  /// 拇指基座弯曲   thumb_base_flex（0-900）
  /// 食指基座弯曲   index_base_flex（0-900）
  /// 中指基座弯曲   middle_base_flex（0-900）
  /// 无名指基座弯曲 ring_base_flex（0-900）
  /// 小指基座弯曲   pinky_base_flex（0-900）
  /// 拇指基座对掌   thumb_base_opposition（0-1500）
  /// 拇指基座外展   thumb_base_abduction（-300-300）
  /// 食指基座外展   index_base_abduction（-300-300）
  /// 关节名称
  rosidl_runtime_c__String__Sequence name;
  /// 关节位置
  rosidl_runtime_c__int16__Sequence position;
  /// 关节速度（0-360）（度/s）
  rosidl_runtime_c__int16__Sequence velocity;
  /// 关节力矩
  rosidl_runtime_c__int16__Sequence effort;
  /// 关节电流（-380-380）
  rosidl_runtime_c__int16__Sequence current;
} interface__msg__JointState;

// Struct for a sequence of interface__msg__JointState.
typedef struct interface__msg__JointState__Sequence
{
  interface__msg__JointState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__JointState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__JOINT_STATE__STRUCT_H_
