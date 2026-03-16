// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ArxJoint.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARX_JOINT__STRUCT_H_
#define INTERFACE__MSG__DETAIL__ARX_JOINT__STRUCT_H_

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

/// Struct defined in msg/ArxJoint in the package interface.
/**
  * ArxJoint.msg
 */
typedef struct interface__msg__ArxJoint
{
  std_msgs__msg__Header header;
  float joint_pos[7];
  float joint_vel[7];
  float joint_cur[7];
  int32_t mode;
} interface__msg__ArxJoint;

// Struct for a sequence of interface__msg__ArxJoint.
typedef struct interface__msg__ArxJoint__Sequence
{
  interface__msg__ArxJoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ArxJoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ARX_JOINT__STRUCT_H_
