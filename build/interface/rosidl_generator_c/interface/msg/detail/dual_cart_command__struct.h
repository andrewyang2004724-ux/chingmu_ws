// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/DualCartCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__STRUCT_H_
#define INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__STRUCT_H_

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

/// Struct defined in msg/DualCartCommand in the package interface.
/**
  * DualCartCommand.msg
 */
typedef struct interface__msg__DualCartCommand
{
  std_msgs__msg__Header header;
  geometry_msgs__msg__Pose__Sequence pose;
  double duration;
  double timestep;
} interface__msg__DualCartCommand;

// Struct for a sequence of interface__msg__DualCartCommand.
typedef struct interface__msg__DualCartCommand__Sequence
{
  interface__msg__DualCartCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__DualCartCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__STRUCT_H_
