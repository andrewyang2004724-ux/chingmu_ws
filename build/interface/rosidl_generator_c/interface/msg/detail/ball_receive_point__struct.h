// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_H_
#define INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_H_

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
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in msg/BallReceivePoint in the package interface.
typedef struct interface__msg__BallReceivePoint
{
  std_msgs__msg__Header header;
  /// 接球点
  geometry_msgs__msg__Pose pose;
  /// 接球点x，y的协方差
  double covariance[4];
  /// 预计接球时间,seconds，系统时间
  double time_to_receive;
  /// 接球点信息是否有效
  bool pose_valid;
} interface__msg__BallReceivePoint;

// Struct for a sequence of interface__msg__BallReceivePoint.
typedef struct interface__msg__BallReceivePoint__Sequence
{
  interface__msg__BallReceivePoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__BallReceivePoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_H_
