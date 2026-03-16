// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from tennis_interfaces:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_H_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'points'
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.h"

/// Struct defined in msg/BallTrajectoryPoints in the package tennis_interfaces.
typedef struct tennis_interfaces__msg__BallTrajectoryPoints
{
  tennis_interfaces__msg__Point3DStamped__Sequence points;
} tennis_interfaces__msg__BallTrajectoryPoints;

// Struct for a sequence of tennis_interfaces__msg__BallTrajectoryPoints.
typedef struct tennis_interfaces__msg__BallTrajectoryPoints__Sequence
{
  tennis_interfaces__msg__BallTrajectoryPoints * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} tennis_interfaces__msg__BallTrajectoryPoints__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_H_
