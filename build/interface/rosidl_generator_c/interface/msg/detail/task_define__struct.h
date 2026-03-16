// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskDefine.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_DEFINE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_DEFINE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'TASK_CONTROL_RESULT_UNKNOWN'.
/**
  * Task control result
 */
enum
{
  interface__msg__TaskDefine__TASK_CONTROL_RESULT_UNKNOWN = 0
};

/// Constant 'TASK_CONTROL_RESULT_WAIT'.
/**
  * 等待
 */
enum
{
  interface__msg__TaskDefine__TASK_CONTROL_RESULT_WAIT = 1
};

/// Constant 'TASK_CONTROL_RESULT_PROCESS'.
/**
  * 处理中
 */
enum
{
  interface__msg__TaskDefine__TASK_CONTROL_RESULT_PROCESS = 2
};

/// Constant 'TASK_CONTROL_RESULT_SUCCESS'.
/**
  * 成功
 */
enum
{
  interface__msg__TaskDefine__TASK_CONTROL_RESULT_SUCCESS = 3
};

/// Constant 'TASK_CONTROL_RESULT_FAILURE'.
/**
  * 失败
 */
enum
{
  interface__msg__TaskDefine__TASK_CONTROL_RESULT_FAILURE = 4
};

/// Struct defined in msg/TaskDefine in the package interface.
/**
  * #######################################################################################
  * Task define
  * #######################################################################################
 */
typedef struct interface__msg__TaskDefine
{
  uint8_t structure_needs_at_least_one_member;
} interface__msg__TaskDefine;

// Struct for a sequence of interface__msg__TaskDefine.
typedef struct interface__msg__TaskDefine__Sequence
{
  interface__msg__TaskDefine * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskDefine__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_DEFINE__STRUCT_H_
