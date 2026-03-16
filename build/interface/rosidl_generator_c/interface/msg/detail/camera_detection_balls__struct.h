// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/CameraDetectionBalls.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__STRUCT_H_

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
#include "interface/msg/detail/ball2_d_info__struct.h"

/// Struct defined in msg/CameraDetectionBalls in the package interface.
typedef struct interface__msg__CameraDetectionBalls
{
  std_msgs__msg__Header header;
  /// camera id 0:left, 1:right
  int32_t camera_id;
  /// time stamp for 64bit
  /// picture frame num since the first picture
  int64_t time_stamp;
  uint32_t frame_num;
  /// ball num in this picture
  uint32_t ball_num;
  /// balls
  interface__msg__Ball2DInfo balls[64];
} interface__msg__CameraDetectionBalls;

// Struct for a sequence of interface__msg__CameraDetectionBalls.
typedef struct interface__msg__CameraDetectionBalls__Sequence
{
  interface__msg__CameraDetectionBalls * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__CameraDetectionBalls__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__STRUCT_H_
