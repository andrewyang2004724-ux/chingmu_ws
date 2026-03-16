// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_CMD__STRUCT_H_
#define INTERFACE__MSG__DETAIL__MOTOR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/MotorCmd in the package interface.
/**
  * 单个电机控制命令消息
  * 用于对单个电机进行精确控制
 */
typedef struct interface__msg__MotorCmd
{
  /// 电机节点ID (1-255)，用于标识目标电机
  uint8_t node_id;
  /// 运行模式 (参考MOTOR_MODE_E枚举)
  uint8_t run_mode;
  /// 目标值 (单位根据run_mode确定)
  /// 速度模式: RPM (转/分钟)
  /// 位置模式: 编码器计数
  /// 电流模式: mA (毫安)的1/1000
  int32_t target_value;
} interface__msg__MotorCmd;

// Struct for a sequence of interface__msg__MotorCmd.
typedef struct interface__msg__MotorCmd__Sequence
{
  interface__msg__MotorCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__MotorCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__MOTOR_CMD__STRUCT_H_
