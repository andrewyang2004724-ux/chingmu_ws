// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ActuatorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD__STRUCT_H_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'param'
#include "interface/msg/detail/actuator_param__struct.h"

/// Struct defined in msg/ActuatorCmd in the package interface.
/**
  * 执行机构命令消息
  * 包含命令类型和相应参数
 */
typedef struct interface__msg__ActuatorCmd
{
  /// 机构类型 (ACTUATOR_TYPE_E)
  uint8_t type;
  /// 机构ID  0  上发球机构 1 下发球机构  2 发球俯仰机构 3 收球机构 4捡球机构
  uint8_t id;
  /// 命令类型 (使用ActuatorCmdType枚举)
  uint8_t command;
  /// 命令参数（根据command类型选择有效字段）
  interface__msg__ActuatorParam param;
} interface__msg__ActuatorCmd;

// Struct for a sequence of interface__msg__ActuatorCmd.
typedef struct interface__msg__ActuatorCmd__Sequence
{
  interface__msg__ActuatorCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ActuatorCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD__STRUCT_H_
