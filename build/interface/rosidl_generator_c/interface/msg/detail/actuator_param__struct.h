// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/ActuatorParam.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__STRUCT_H_
#define INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ActuatorParam in the package interface.
/**
  * 执行机构参数消息
  * 根据命令类型选择不同的参数
 */
typedef struct interface__msg__ActuatorParam
{
  /// 目标位置（编码器计数或毫米）- 用于位置控制命令
  int32_t position;
  /// 目标速度（RPM或mm/s）- 用于速度控制命令
  int32_t velocity;
} interface__msg__ActuatorParam;

// Struct for a sequence of interface__msg__ActuatorParam.
typedef struct interface__msg__ActuatorParam__Sequence
{
  interface__msg__ActuatorParam * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__ActuatorParam__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__STRUCT_H_
