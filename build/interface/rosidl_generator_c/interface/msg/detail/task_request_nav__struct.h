// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/TaskRequestNav.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_REQUEST_NAV__STRUCT_H_
#define INTERFACE__MSG__DETAIL__TASK_REQUEST_NAV__STRUCT_H_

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
// Member 'target_path'
// Member 'target_area'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in msg/TaskRequestNav in the package interface.
/**
  * #######################################################################################
  * Control request message
  * 1. 导航到目标位姿，控制底盘移动到目标位姿
  * control_name: NavMoveBase
  * target_pose:  目标位姿
  * 2. 规划目标区域的移动路线
  * control_name: NavPlanPath
  * target_area:  目标区域，不规则区域的顶点
  * 3. 控制底盘按照指定路线移动，遇到障碍物停下
  * control_name: NavMovePath
  * target_path:  目标路线
  * #######################################################################################
 */
typedef struct interface__msg__TaskRequestNav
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
  /// 目标路径
  geometry_msgs__msg__Pose__Sequence target_path;
  /// 目标区域
  geometry_msgs__msg__Pose__Sequence target_area;
} interface__msg__TaskRequestNav;

// Struct for a sequence of interface__msg__TaskRequestNav.
typedef struct interface__msg__TaskRequestNav__Sequence
{
  interface__msg__TaskRequestNav * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__TaskRequestNav__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__TASK_REQUEST_NAV__STRUCT_H_
