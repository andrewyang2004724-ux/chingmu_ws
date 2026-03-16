// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ImageFeatureMatching.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__STRUCT_H_
#define INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__STRUCT_H_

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
// Member 'pts'
#include "rosidl_runtime_c/primitives_sequence.h"
// Member 'all_camera_balls'
#include "interface/msg/detail/camera_detection_balls__struct.h"

/// Struct defined in msg/ImageFeatureMatching in the package interface.
typedef struct interface__msg__ImageFeatureMatching
{
  std_msgs__msg__Header header;
  int32_t camera_id;
  rosidl_runtime_c__uint32__Sequence pts;
  interface__msg__CameraDetectionBalls all_camera_balls[2];
} interface__msg__ImageFeatureMatching;

// Struct for a sequence of interface__msg__ImageFeatureMatching.
typedef struct interface__msg__ImageFeatureMatching__Sequence
{
  interface__msg__ImageFeatureMatching * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ImageFeatureMatching__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__STRUCT_H_
