// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskResponseNav.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_RESPONSE_NAV__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_RESPONSE_NAV__STRUCT_H_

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
// Member 'error_desc'
#include "rosidl_runtime_c/string.h"
// Member 'target_path'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in msg/TaskResponseNav in the package interface.
/**
  * #######################################################################################
  * Control response message
  * 1. 导航到目标位姿，控制底盘移动到目标位姿
  * control_seq:    请求序号
  * control_result: 执行状态
  * 2. 规划目标区域的移动路线
  * control_seq:    请求序号
  * control_result: 执行状态
  * target_path:    生成的移动路线
  * 3. 控制底盘按照指定路线移动，遇到障碍物停下
  * control_seq:    请求序号
  * control_result: 执行状态
  * target_path:    剩余的移动路线
  * #######################################################################################
 */
typedef struct interface__msg__TaskResponseNav
{
  /// 消息头
  std_msgs__msg__Header header;
  /// 控制响应序号，与控制请求序号相同
  uint32_t control_seq;
  /// 控制执行结果，在TaskDefine中定义
  uint8_t control_result;
  /// 错误码
  int32_t error;
  /// 错误描述
  rosidl_runtime_c__String error_desc;
  /// 目标路径
  geometry_msgs__msg__Pose__Sequence target_path;
} interface__msg__TaskResponseNav;

// Struct for a sequence of interface__msg__TaskResponseNav.
typedef struct interface__msg__TaskResponseNav__Sequence
{
  interface__msg__TaskResponseNav * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskResponseNav__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_RESPONSE_NAV__STRUCT_H_
