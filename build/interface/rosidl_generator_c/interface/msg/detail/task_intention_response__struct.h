// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskIntentionResponse.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__STRUCT_H_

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

/// Struct defined in msg/TaskIntentionResponse in the package interface.
/**
  * #######################################################################################
  * Task intention response message
  * #######################################################################################
 */
typedef struct interface__msg__TaskIntentionResponse
{
  /// 消息头
  std_msgs__msg__Header header;
  /// 控制响应序号，与控制请求序号相同
  uint32_t control_seq;
  /// 控制执行结果，在TaskDefine中定义
  uint8_t control_result;
  /// 错误码
  int32_t error;
} interface__msg__TaskIntentionResponse;

// Struct for a sequence of interface__msg__TaskIntentionResponse.
typedef struct interface__msg__TaskIntentionResponse__Sequence
{
  interface__msg__TaskIntentionResponse * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskIntentionResponse__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__STRUCT_H_
