// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/Ball2DInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL2_D_INFO__STRUCT_H_
#define INTERFACE__MSG__DETAIL__BALL2_D_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Ball2DInfo in the package interface.
typedef struct interface__msg__Ball2DInfo
{
  int32_t camera_id;
  uint32_t id;
  uint32_t type;
  float score;
  float x;
  float y;
  float w;
  float h;
} interface__msg__Ball2DInfo;

// Struct for a sequence of interface__msg__Ball2DInfo.
typedef struct interface__msg__Ball2DInfo__Sequence
{
  interface__msg__Ball2DInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__Ball2DInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__BALL2_D_INFO__STRUCT_H_
