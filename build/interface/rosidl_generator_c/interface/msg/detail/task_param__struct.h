// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskParam.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_PARAM__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_PARAM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'name'
// Member 'type'
// Member 'value'
#include "std_msgs/msg/detail/string__struct.h"

/// Struct defined in msg/TaskParam in the package interface.
/**
  * #######################################################################################
  * Task param
  * #######################################################################################
 */
typedef struct interface__msg__TaskParam
{
  /// 参数名称
  std_msgs__msg__String name;
  /// 参数类型
  std_msgs__msg__String type;
  /// 参数值
  std_msgs__msg__String value;
} interface__msg__TaskParam;

// Struct for a sequence of interface__msg__TaskParam.
typedef struct interface__msg__TaskParam__Sequence
{
  interface__msg__TaskParam * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskParam__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_PARAM__STRUCT_H_
