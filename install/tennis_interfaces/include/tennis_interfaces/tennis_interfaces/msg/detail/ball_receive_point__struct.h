// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from tennis_interfaces:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_H_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_H_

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
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.h"

/// Struct defined in msg/BallReceivePoint in the package tennis_interfaces.
typedef struct tennis_interfaces__msg__BallReceivePoint
{
  tennis_interfaces__msg__Point3DStamped point;
  double score;
} tennis_interfaces__msg__BallReceivePoint;

// Struct for a sequence of tennis_interfaces__msg__BallReceivePoint.
typedef struct tennis_interfaces__msg__BallReceivePoint__Sequence
{
  tennis_interfaces__msg__BallReceivePoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} tennis_interfaces__msg__BallReceivePoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_H_
