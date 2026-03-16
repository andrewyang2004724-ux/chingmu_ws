// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ChassisVelocityCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ChassisVelocityCmd in the package interface.
/**
  * 底盘速度命令消息
  * 用于控制底盘的整体运动
 */
typedef struct interface__msg__ChassisVelocityCmd
{
  /// X轴线速度 (单位: mm/s) - 正值前进，负值后退
  int32_t linear_x;
  /// Y轴线速度 (单位: mm/s) - 正值左移，负值右移
  int32_t linear_y;
  /// Z轴角速度 (单位: milli-degree/s) - 正值逆时针，负值顺时针
  int32_t angular_z;
} interface__msg__ChassisVelocityCmd;

// Struct for a sequence of interface__msg__ChassisVelocityCmd.
typedef struct interface__msg__ChassisVelocityCmd__Sequence
{
  interface__msg__ChassisVelocityCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ChassisVelocityCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__STRUCT_H_
