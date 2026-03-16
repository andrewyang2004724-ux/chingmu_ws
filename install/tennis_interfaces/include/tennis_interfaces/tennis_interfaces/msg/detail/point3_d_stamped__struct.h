// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_H_
#define TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'point'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/Point3DStamped in the package tennis_interfaces.
typedef struct tennis_interfaces__msg__Point3DStamped
{
  double t;
  geometry_msgs__msg__Point point;
} tennis_interfaces__msg__Point3DStamped;

// Struct for a sequence of tennis_interfaces__msg__Point3DStamped.
typedef struct tennis_interfaces__msg__Point3DStamped__Sequence
{
  tennis_interfaces__msg__Point3DStamped * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} tennis_interfaces__msg__Point3DStamped__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_H_
