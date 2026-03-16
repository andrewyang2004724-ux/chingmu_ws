// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/PersonInfos.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFOS__STRUCT_H_
#define INTERFACE__MSG__DETAIL__PERSON_INFOS__STRUCT_H_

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
// Member 'person_infos'
#include "interface/msg/detail/person_info__struct.h"

/// Struct defined in msg/PersonInfos in the package interface.
typedef struct interface__msg__PersonInfos
{
  std_msgs__msg__Header header;
  /// seconds, 当前量测时间
  double time_stamp;
  /// 实际person个数
  uint32_t person_num;
  interface__msg__PersonInfo person_infos[10];
} interface__msg__PersonInfos;

// Struct for a sequence of interface__msg__PersonInfos.
typedef struct interface__msg__PersonInfos__Sequence
{
  interface__msg__PersonInfos * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__PersonInfos__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFOS__STRUCT_H_
