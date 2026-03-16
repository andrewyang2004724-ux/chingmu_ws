// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskResponseMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__STRUCT_H_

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
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'target_object'
// Member 'target_place'
#include "interface/msg/detail/task_param__struct.h"

/// Struct defined in msg/TaskResponseMan in the package interface.
/**
  * #######################################################################################
  * Control response message
  * 1. 移动到目标位姿，控制机械臂末端移动到目标位姿
  * control_seq:    请求序号
  * control_result: 执行状态
  * target_pose:    执行失败原因为不可达时，期望底盘的目标位姿
  * 2. 抓取目标物
  * control_seq:    请求序号
  * control_result: 执行状态
  * target_pose:    执行失败原因为不可达时，期望底盘的目标位姿
  * target_object:  执行成功时，抓取的目标物
  * 3. 放置目标物
  * control_seq:    请求序号
  * control_result: 执行状态
  * target_pose:    执行失败原因为不可达时，期望底盘的目标位姿
  * target_place:   执行成功时，放置的目标位置
  * #######################################################################################
 */
typedef struct interface__msg__TaskResponseMan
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
  /// 目标位姿，目标不可达时期望底盘的目标位姿
  geometry_msgs__msg__PoseStamped target_pose;
  /// 目标物
  interface__msg__TaskParam__Sequence target_object;
  /// 目标位置
  interface__msg__TaskParam__Sequence target_place;
} interface__msg__TaskResponseMan;

// Struct for a sequence of interface__msg__TaskResponseMan.
typedef struct interface__msg__TaskResponseMan__Sequence
{
  interface__msg__TaskResponseMan * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskResponseMan__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__STRUCT_H_
