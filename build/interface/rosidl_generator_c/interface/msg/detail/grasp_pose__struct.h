// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/GraspPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRASP_POSE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__GRASP_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'center'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/GraspPose in the package interface.
/**
  * 抓取中心点位置
 */
typedef struct interface__msg__GraspPose
{
  geometry_msgs__msg__Point center;
  /// 旋转矩阵(3x3以行优先展开为一维数组)
  double rotation[9];
  /// 夹爪宽度
  double width;
  /// 抓取深度
  double depth;
  /// 抓取质量评分
  double score;
} interface__msg__GraspPose;

// Struct for a sequence of interface__msg__GraspPose.
typedef struct interface__msg__GraspPose__Sequence
{
  interface__msg__GraspPose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__GraspPose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__GRASP_POSE__STRUCT_H_
