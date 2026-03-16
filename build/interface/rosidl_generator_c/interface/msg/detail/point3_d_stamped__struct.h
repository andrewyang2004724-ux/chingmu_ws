// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_H_
#define INTERFACE__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Point3DStamped in the package interface.
typedef struct interface__msg__Point3DStamped
{
  double x;
  double y;
  double z;
  /// timestamp, 单位秒，系统时间
  double t;
} interface__msg__Point3DStamped;

// Struct for a sequence of interface__msg__Point3DStamped.
typedef struct interface__msg__Point3DStamped__Sequence
{
  interface__msg__Point3DStamped * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__Point3DStamped__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_H_
