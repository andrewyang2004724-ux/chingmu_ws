// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/CartCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CART_COMMAND__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CART_COMMAND__STRUCT_H_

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

/// Struct defined in msg/CartCommand in the package interface.
/**
  * CartCommand.msg
 */
typedef struct interface__msg__CartCommand
{
  std_msgs__msg__Header header;
  geometry_msgs__msg__Pose pose;
  double duration;
  double timestep;
} interface__msg__CartCommand;

// Struct for a sequence of interface__msg__CartCommand.
typedef struct interface__msg__CartCommand__Sequence
{
  interface__msg__CartCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__CartCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CART_COMMAND__STRUCT_H_
