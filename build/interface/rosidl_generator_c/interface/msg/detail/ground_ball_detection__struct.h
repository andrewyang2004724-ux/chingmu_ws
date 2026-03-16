// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/GroundBallDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__STRUCT_H_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'position'
// Member 'position_ego'
#include "geometry_msgs/msg/detail/point__struct.h"
// Member 'bbox2d'
#include "interface/msg/detail/ball2_d_info__struct.h"

/// Struct defined in msg/GroundBallDetection in the package interface.
/**
  * 单个球的检测信息
  * --- 3D 信息（Robot系下的坐标） ---
 */
typedef struct interface__msg__GroundBallDetection
{
  /// 球中心点 (x,y,z)
  geometry_msgs__msg__Point position;
  geometry_msgs__msg__Point position_ego;
  /// --- 2D 信息（图像坐标系） ---
  double timestamp;
  int32_t id;
  interface__msg__Ball2DInfo bbox2d;
} interface__msg__GroundBallDetection;

// Struct for a sequence of interface__msg__GroundBallDetection.
typedef struct interface__msg__GroundBallDetection__Sequence
{
  interface__msg__GroundBallDetection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__GroundBallDetection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__STRUCT_H_
