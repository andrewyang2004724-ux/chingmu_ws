// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/DexterousHandPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__STRUCT_H_
#define INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__STRUCT_H_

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

/// Struct defined in msg/DexterousHandPose in the package interface.
/**
  * DexterousHandPose.msg
  * For Case 47 & 44
 */
typedef struct interface__msg__DexterousHandPose
{
  std_msgs__msg__Header header;
  /// 拇指位置
  float thumb;
  /// 食指位置
  float index;
  /// 中指位置
  float middle;
  /// 无名指位置
  float ring;
  /// 小指位置
  float little;
  /// 拇指摆动位置
  float thumbyaw;
  /// 拇指俯仰位置
  float thumbpitch;
  /// 食指摆动位置
  float indexyaw;
  /// 三指联动位置
  float trifinger;
  /// 拇指弯曲位置
  float thumbroll;
  /// 食指弯曲位置
  float indexroll;
  /// 中指弯曲位置
  float middleroll;
} interface__msg__DexterousHandPose;

// Struct for a sequence of interface__msg__DexterousHandPose.
typedef struct interface__msg__DexterousHandPose__Sequence
{
  interface__msg__DexterousHandPose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__DexterousHandPose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__STRUCT_H_
