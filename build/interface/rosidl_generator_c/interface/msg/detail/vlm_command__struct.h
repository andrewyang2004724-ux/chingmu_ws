// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/VlmCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__VLM_COMMAND__STRUCT_H_
#define INTERFACE__MSG__DETAIL__VLM_COMMAND__STRUCT_H_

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
// Member 'skill'
// Member 'remark'
#include "std_msgs/msg/detail/string__struct.h"
// Member 'origin'
// Member 'target'
#include "interface/msg/detail/bounding2_d__struct.h"

/// Struct defined in msg/VlmCommand in the package interface.
/**
  * VlmCommand.msg
 */
typedef struct interface__msg__VlmCommand
{
  std_msgs__msg__Header header;
  std_msgs__msg__String skill;
  interface__msg__Bounding2D origin;
  interface__msg__Bounding2D target;
  std_msgs__msg__String remark;
} interface__msg__VlmCommand;

// Struct for a sequence of interface__msg__VlmCommand.
typedef struct interface__msg__VlmCommand__Sequence
{
  interface__msg__VlmCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__VlmCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__VLM_COMMAND__STRUCT_H_
