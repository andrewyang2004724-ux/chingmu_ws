// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/MotorStatusArray.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__STRUCT_H_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'motors'
// Member 'actuators'
#include "interface/msg/detail/motor_status__struct.h"
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'frame_id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MotorStatusArray in the package interface.
/**
  * MotorStatusArray.msg - 电机状态数组消息定义
  * 该消息用于发布系统中所有电机和执行器的状态信息集合
 */
typedef struct interface__msg__MotorStatusArray
{
  /// 电机状态数组
  /// 包含系统中所有电机（轮子电机、转向电机等）的状态信息
  /// 数组长度应与系统中实际电机数量一致，无效电机可用node_id=0标识
  interface__msg__MotorStatus__Sequence motors;
  /// 执行器状态数组
  /// 包含系统中所有执行器的状态信息
  /// 执行器通常采用位置控制模式，用于精确的运动控制
  interface__msg__MotorStatus__Sequence actuators;
  /// 标准ROS消息头
  /// 包含时间戳和坐标系信息，用于消息同步和坐标变换
  /// header.stamp: 数据采集的时间戳
  /// header.frame_id: 数据关联的坐标系（通常为"base_link"或"world"）
  std_msgs__msg__Header header;
  /// 坐标系标识符（冗余字段，建议使用header.frame_id）
  /// 为了向后兼容性保留，新代码建议使用header.frame_id
  /// 典型值: "base_link" - 机器人基座坐标系
  ///        "world" - 世界坐标系
  rosidl_runtime_c__String frame_id;
} interface__msg__MotorStatusArray;

// Struct for a sequence of interface__msg__MotorStatusArray.
typedef struct interface__msg__MotorStatusArray__Sequence
{
  interface__msg__MotorStatusArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__MotorStatusArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__STRUCT_H_
