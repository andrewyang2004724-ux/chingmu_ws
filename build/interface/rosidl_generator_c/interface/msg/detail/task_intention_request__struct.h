// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskIntentionRequest.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__STRUCT_H_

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
// Member 'target_place'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'target_object'
#include "interface/msg/detail/custom_detection__struct.h"

/// Struct defined in msg/TaskIntentionRequest in the package interface.
/**
  * #######################################################################################
  * Task intention request message
  * #######################################################################################
 */
typedef struct interface__msg__TaskIntentionRequest
{
  /// 消息头
  std_msgs__msg__Header header;
  /// 控制序号，序号相同时为重复控制命令
  uint32_t control_seq;
  /// 控制ID，对应场景任务类型，在TaskDefine中定义
  uint64_t control_id;
  /// 控制使能，True执行，False取消执行
  bool control_enable;
  /// 目标地点
  geometry_msgs__msg__Pose target_place;
  /// 目标物
  interface__msg__CustomDetection target_object;
} interface__msg__TaskIntentionRequest;

// Struct for a sequence of interface__msg__TaskIntentionRequest.
typedef struct interface__msg__TaskIntentionRequest__Sequence
{
  interface__msg__TaskIntentionRequest * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskIntentionRequest__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__STRUCT_H_
