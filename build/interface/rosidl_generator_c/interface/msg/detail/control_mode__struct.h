// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ControlMode.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CONTROL_MODE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CONTROL_MODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'MISKY_CTL_MODE_ALL'.
/**
  * 整车控制模式 - 同时控制底盘、轮组和执行机构
 */
enum
{
  interface__msg__ControlMode__MISKY_CTL_MODE_ALL = 0
};

/// Constant 'MISKY_CTL_MODE_WHEEL'.
/**
  * 轮组控制模式 - 仅控制轮组电机
 */
enum
{
  interface__msg__ControlMode__MISKY_CTL_MODE_WHEEL = 1
};

/// Constant 'MISKY_CTL_MODE_ACTUATOR'.
/**
  * 执行机构控制模式 - 仅控制执行器
 */
enum
{
  interface__msg__ControlMode__MISKY_CTL_MODE_ACTUATOR = 2
};

/// Constant 'MISKY_CTL_MODE_FREE'.
/**
  * 松弛模式 - 轮组失能，电机进入自由状态
 */
enum
{
  interface__msg__ControlMode__MISKY_CTL_MODE_FREE = 3
};

/// Constant 'MISKY_CTL_MODE_TEST'.
/**
  * 测试模式 - 轮组失能，电机进入自由状态
 */
enum
{
  interface__msg__ControlMode__MISKY_CTL_MODE_TEST = 4
};

/// Constant 'MISKY_CTL_MODE_MAX'.
/**
  * 模式数量上限（内部使用）
 */
enum
{
  interface__msg__ControlMode__MISKY_CTL_MODE_MAX = 5
};

/// Struct defined in msg/ControlMode in the package interface.
/**
  * 小车命令下发模式枚举
  * 用于指定控制命令的目标对象
 */
typedef struct interface__msg__ControlMode
{
  uint8_t structure_needs_at_least_one_member;
} interface__msg__ControlMode;

// Struct for a sequence of interface__msg__ControlMode.
typedef struct interface__msg__ControlMode__Sequence
{
  interface__msg__ControlMode * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ControlMode__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CONTROL_MODE__STRUCT_H_
