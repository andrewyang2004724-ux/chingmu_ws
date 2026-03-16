// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ArmMode.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARM_MODE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__ARM_MODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'JOINT_CONTROL_MODE_UNKNOWN'.
enum
{
  interface__msg__ArmMode__JOINT_CONTROL_MODE_UNKNOWN = 0
};

/// Constant 'JOINT_CONTROL_MODE_POSITION'.
/**
  * 位置控制
 */
enum
{
  interface__msg__ArmMode__JOINT_CONTROL_MODE_POSITION = 1
};

/// Constant 'JOINT_CONTROL_MODE_FORCE_ZERO'.
/**
  * 零力控制
 */
enum
{
  interface__msg__ArmMode__JOINT_CONTROL_MODE_FORCE_ZERO = 2
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/ArmMode in the package interface.
typedef struct interface__msg__ArmMode
{
  std_msgs__msg__Header header;
  /// 关节控制模式
  uint8_t joint_control_mode;
} interface__msg__ArmMode;

// Struct for a sequence of interface__msg__ArmMode.
typedef struct interface__msg__ArmMode__Sequence
{
  interface__msg__ArmMode * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ArmMode__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ARM_MODE__STRUCT_H_
