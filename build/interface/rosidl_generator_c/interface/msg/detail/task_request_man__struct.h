// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskRequestMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__STRUCT_H_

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
// Member 'control_name'
#include "std_msgs/msg/detail/string__struct.h"
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'target_object'
// Member 'target_place'
#include "interface/msg/detail/task_param__struct.h"

/// Struct defined in msg/TaskRequestMan in the package interface.
/**
  * #######################################################################################
  * Control request message
  * 1. 移动到目标位姿，控制机械臂末端移动到目标位姿
  * control_name: ManMoveArm
  * target_pose:  目标位姿
  * 2. 抓取目标物
  * control_name: ManGrasp
  * target_object:  目标物，目标物为空时随机抓取
  * 3. 放置目标物
  * control_name: ManPlace
  * target_place:  目标位置，目标位置为空时随机放置
  * #######################################################################################
 */
typedef struct interface__msg__TaskRequestMan
{
  /// 消息头
  std_msgs__msg__Header header;
  /// 控制序号，序号相同时为重复控制命令
  uint32_t control_seq;
  /// 控制使能，True执行，False停止执行
  bool control_enable;
  /// 控制功能名称
  std_msgs__msg__String control_name;
  /// 目标位姿
  geometry_msgs__msg__Pose target_pose;
  /// 目标物
  interface__msg__TaskParam__Sequence target_object;
  /// 目标位置
  interface__msg__TaskParam__Sequence target_place;
} interface__msg__TaskRequestMan;

// Struct for a sequence of interface__msg__TaskRequestMan.
typedef struct interface__msg__TaskRequestMan__Sequence
{
  interface__msg__TaskRequestMan * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskRequestMan__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__STRUCT_H_
