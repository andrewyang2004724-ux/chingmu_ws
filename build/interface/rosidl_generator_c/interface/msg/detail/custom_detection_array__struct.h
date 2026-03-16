// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/CustomDetectionArray.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CUSTOM_DETECTION_ARRAY__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CUSTOM_DETECTION_ARRAY__STRUCT_H_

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
// Member 'detections'
#include "interface/msg/detail/custom_detection__struct.h"

/// Struct defined in msg/CustomDetectionArray in the package interface.
/**
  * CustomDetectionArray.msg
 */
typedef struct interface__msg__CustomDetectionArray
{
  std_msgs__msg__Header header;
  interface__msg__CustomDetection__Sequence detections;
} interface__msg__CustomDetectionArray;

// Struct for a sequence of interface__msg__CustomDetectionArray.
typedef struct interface__msg__CustomDetectionArray__Sequence
{
  interface__msg__CustomDetectionArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__CustomDetectionArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CUSTOM_DETECTION_ARRAY__STRUCT_H_
