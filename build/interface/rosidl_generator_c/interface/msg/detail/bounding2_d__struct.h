// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/Bounding2D.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BOUNDING2_D__STRUCT_H_
#define INTERFACE__MSG__DETAIL__BOUNDING2_D__STRUCT_H_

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
// Member 'label'
// Member 'attribute'
#include "std_msgs/msg/detail/string__struct.h"

/// Struct defined in msg/Bounding2D in the package interface.
/**
  * Bounding2D.msg
 */
typedef struct interface__msg__Bounding2D
{
  std_msgs__msg__Header header;
  int64_t id;
  double score;
  std_msgs__msg__String label;
  std_msgs__msg__String attribute;
  double x;
  double y;
  double theta;
  double size_x;
  double size_y;
} interface__msg__Bounding2D;

// Struct for a sequence of interface__msg__Bounding2D.
typedef struct interface__msg__Bounding2D__Sequence
{
  interface__msg__Bounding2D * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__Bounding2D__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__BOUNDING2_D__STRUCT_H_
