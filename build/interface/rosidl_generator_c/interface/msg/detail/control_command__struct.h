// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_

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
// Member 'chassis_cmd'
#include "interface/msg/detail/chassis_velocity_cmd__struct.h"
// Member 'wheel_cmds'
#include "interface/msg/detail/motor_cmd__struct.h"
// Member 'actuator_cmds'
#include "interface/msg/detail/actuator_cmd__struct.h"

/// Struct defined in msg/ControlCommand in the package interface.
/**
  * 主控制命令消息 - 集成所有控制命令的统一接口
 */
typedef struct interface__msg__ControlCommand
{
  /// 标准ROS消息头，包含时间戳和序列号
  std_msgs__msg__Header header;
  /// 控制模式选择，决定后续哪个字段有效
  uint8_t control_mode;
  /// 底盘速度命令（control_mode = MISKY_CTL_MODE_ALL时有效）
  interface__msg__ChassisVelocityCmd chassis_cmd;
  /// 轮组控制命令数组（control_mode = MISKY_CTL_MODE_WHEEL时有效）
  /// 支持同时控制多个轮子电机
  interface__msg__MotorCmd__Sequence wheel_cmds;
  /// 执行机构命令数组（control_mode = MISKY_CTL_MODE_ACTUATOR时有效）
  /// 支持同时控制多个执行器
  interface__msg__ActuatorCmd__Sequence actuator_cmds;
  /// 松弛模式标记（control_mode = MISKY_CTL_MODE_FREE时有效）
  bool free_mode_active;
} interface__msg__ControlCommand;

// Struct for a sequence of interface__msg__ControlCommand.
typedef struct interface__msg__ControlCommand__Sequence
{
  interface__msg__ControlCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ControlCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CONTROL_COMMAND__STRUCT_H_
