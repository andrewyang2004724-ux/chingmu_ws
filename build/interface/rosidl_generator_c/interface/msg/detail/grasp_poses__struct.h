// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/GraspPoses.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRASP_POSES__STRUCT_H_
#define INTERFACE__MSG__DETAIL__GRASP_POSES__STRUCT_H_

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
// Member 'grasps'
#include "interface/msg/detail/grasp_pose__struct.h"

/// Struct defined in msg/GraspPoses in the package interface.
typedef struct interface__msg__GraspPoses
{
  std_msgs__msg__Header header;
  interface__msg__GraspPose__Sequence grasps;
} interface__msg__GraspPoses;

// Struct for a sequence of interface__msg__GraspPoses.
typedef struct interface__msg__GraspPoses__Sequence
{
  interface__msg__GraspPoses * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__GraspPoses__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__GRASP_POSES__STRUCT_H_
