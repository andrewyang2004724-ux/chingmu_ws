// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFO__STRUCT_H_
#define INTERFACE__MSG__DETAIL__PERSON_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'pos_in_world'
// Member 'user_velocity'
// Member 'pos_in_robot'
#include "interface/msg/detail/point3_d_stamped__struct.h"
// Member 'bbox2d'
#include "interface/msg/detail/ball2_d_info__struct.h"
// Member 'pose_keypoints'
// Member 'hit_point'
#include "interface/msg/detail/point3_d__struct.h"

/// Struct defined in msg/PersonInfo in the package interface.
typedef struct interface__msg__PersonInfo
{
  /// 球员ID，同一个用户一个ID
  uint32_t user_id;
  /// 0：用户类型：非球员/球员（球员包含挥拍击球，等待，移动子类别）
  uint32_t user_type;
  /// 球员位置
  interface__msg__Point3DStamped pos_in_world;
  /// 球员速度
  interface__msg__Point3DStamped user_velocity;
  /// 球员位置（机器人坐标系）
  interface__msg__Point3DStamped pos_in_robot;
  /// 2D检测框
  interface__msg__Ball2DInfo bbox2d;
  /// 2D 骨骼关键点，若有
  interface__msg__Point3D pose_keypoints[33];
  /// 击球点（用户击球位置），若有
  interface__msg__Point3D hit_point;
} interface__msg__PersonInfo;

// Struct for a sequence of interface__msg__PersonInfo.
typedef struct interface__msg__PersonInfo__Sequence
{
  interface__msg__PersonInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__PersonInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFO__STRUCT_H_
