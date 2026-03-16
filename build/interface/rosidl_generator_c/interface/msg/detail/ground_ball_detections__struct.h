// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/GroundBallDetections.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__STRUCT_H_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__STRUCT_H_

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
// Member 'balls'
#include "interface/msg/detail/ground_ball_detection__struct.h"

/// Struct defined in msg/GroundBallDetections in the package interface.
/**
  * 包含一帧内所有球检测结果
 */
typedef struct interface__msg__GroundBallDetections
{
  /// 时间戳 + frame_id（世界/相机坐标系）
  std_msgs__msg__Header header;
  /// 追踪的球数量
  uint32_t ball_num;
  /// 每个球一个 BallDetection，动态数组（可扩展）
  interface__msg__GroundBallDetection balls[64];
} interface__msg__GroundBallDetections;

// Struct for a sequence of interface__msg__GroundBallDetections.
typedef struct interface__msg__GroundBallDetections__Sequence
{
  interface__msg__GroundBallDetections * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__GroundBallDetections__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__STRUCT_H_
