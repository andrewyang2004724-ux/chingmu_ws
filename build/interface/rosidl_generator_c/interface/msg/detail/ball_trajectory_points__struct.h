// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_H_
#define INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_H_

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
// Member 'points'
#include "interface/msg/detail/point3_d_stamped__struct.h"

/// Struct defined in msg/BallTrajectoryPoints in the package interface.
typedef struct interface__msg__BallTrajectoryPoints
{
  std_msgs__msg__Header header;
  /// 按时间戳从小到大排列
  interface__msg__Point3DStamped points[60];
  /// 0: 观测点; 1：预测点
  uint32_t point_types[60];
  uint32_t num_points;
} interface__msg__BallTrajectoryPoints;

// Struct for a sequence of interface__msg__BallTrajectoryPoints.
typedef struct interface__msg__BallTrajectoryPoints__Sequence
{
  interface__msg__BallTrajectoryPoints * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__BallTrajectoryPoints__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_H_
