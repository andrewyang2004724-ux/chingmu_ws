// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/GripperCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRIPPER_COMMAND__STRUCT_H_
#define INTERFACE__MSG__DETAIL__GRIPPER_COMMAND__STRUCT_H_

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
// Member 'positions'
// Member 'velocities'
// Member 'currents'
// Member 'forces'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/GripperCommand in the package interface.
/**
  * GripperCommand.msg
 */
typedef struct interface__msg__GripperCommand
{
  std_msgs__msg__Header header;
  /// 指令: 1表示激活电爪; gripper pos发布指令激活电爪
  uint16_t active_gripper;
  /// 指令或状态: gripper pose发布指令设置夹爪目标位置, 单位M,0~0.8M; gripper pose订阅夹爪当前位置
  rosidl_runtime_c__float__Sequence positions;
  /// 指令或状态: gripper pose发布指令设置夹爪目标速度, 单位M/S,0~0.727M/S; gripper pose订阅夹爪当前速度
  rosidl_runtime_c__float__Sequence velocities;
  /// 指令或状态: gripper pose发布指令设置夹爪目标电流, 单位mA
  rosidl_runtime_c__float__Sequence currents;
  /// 指令或状态: gripper pose发布指令设置夹爪力值,单位N,40～140N; gripper pose订阅夹爪当前力值
  rosidl_runtime_c__float__Sequence forces;
  /// 状态：gripper pose订阅夹爪状态反馈, 0：运动中，1：到达位置；2：夹住物体；3：物体掉落
  uint16_t running_state;
  /// 状态：gripper pose订阅夹爪初始化状态, 0：未初始化；1：初始化成功；2：初始化中
  uint16_t init_state;
} interface__msg__GripperCommand;

// Struct for a sequence of interface__msg__GripperCommand.
typedef struct interface__msg__GripperCommand__Sequence
{
  interface__msg__GripperCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__GripperCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__GRIPPER_COMMAND__STRUCT_H_
