// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ActuatorCmdType.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'ACTUATOR_CMD_STOP'.
/**
  * 紧急停止 - 立即停止执行器运动
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_STOP = 0
};

/// Constant 'ACTUATOR_CMD_HOME'.
/**
  * 回零位 - 执行器返回机械零点
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_HOME = 1
};

/// Constant 'ACTUATOR_CMD_ABS_POS'.
/**
  * 绝对位置控制 - 移动到指定绝对位置
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_ABS_POS = 2
};

/// Constant 'ACTUATOR_CMD_VELOCITY'.
/**
  * 速度控制 - 以指定速度连续运动
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_VELOCITY = 3
};

/// Constant 'ACTUATOR_CMD_JOG'.
/**
  * 点动模式 - 增量式位置移动
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_JOG = 4
};

/// Constant 'ACTUATOR_CMD_CONTINU'.
/**
  * 连续模式 - 特殊连续运动控制
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_CONTINU = 5
};

/// Constant 'ACTUATOR_CMD_MAX'.
/**
  * 命令类型数量上限（内部使用）
 */
enum
{
  interface__msg__ActuatorCmdType__ACTUATOR_CMD_MAX = 6
};

/// Struct defined in msg/ActuatorCmdType in the package interface.
/**
  * 执行机构命令类型枚举定义
  * 指定执行器的具体控制方式
 */
typedef struct interface__msg__ActuatorCmdType
{
  uint8_t structure_needs_at_least_one_member;
} interface__msg__ActuatorCmdType;

// Struct for a sequence of interface__msg__ActuatorCmdType.
typedef struct interface__msg__ActuatorCmdType__Sequence
{
  interface__msg__ActuatorCmdType * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ActuatorCmdType__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__STRUCT_H_
