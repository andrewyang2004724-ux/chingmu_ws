// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ArmStatus.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARM_STATUS__STRUCT_H_
#define INTERFACE__MSG__DETAIL__ARM_STATUS__STRUCT_H_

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
// Member 'status'
// Member 'remark'
#include "std_msgs/msg/detail/string__struct.h"

/// Struct defined in msg/ArmStatus in the package interface.
/**
  * ArmStatus.msg
 */
typedef struct interface__msg__ArmStatus
{
  std_msgs__msg__Header header;
  std_msgs__msg__String status;
  bool complete;
  bool reachable;
  std_msgs__msg__String remark;
} interface__msg__ArmStatus;

// Struct for a sequence of interface__msg__ArmStatus.
typedef struct interface__msg__ArmStatus__Sequence
{
  interface__msg__ArmStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ArmStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ARM_STATUS__STRUCT_H_
