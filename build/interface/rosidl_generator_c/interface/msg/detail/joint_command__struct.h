// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/JointCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__JOINT_COMMAND__STRUCT_H_
#define INTERFACE__MSG__DETAIL__JOINT_COMMAND__STRUCT_H_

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
// Member 'angular_positions'
// Member 'angular_velocities'
// Member 'angular_accelerations'
// Member 'angular_torques'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/JointCommand in the package interface.
/**
  * JointCommand.msg
 */
typedef struct interface__msg__JointCommand
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__double__Sequence angular_positions;
  rosidl_runtime_c__double__Sequence angular_velocities;
  rosidl_runtime_c__double__Sequence angular_accelerations;
  rosidl_runtime_c__double__Sequence angular_torques;
  double duration;
  double timestep;
} interface__msg__JointCommand;

// Struct for a sequence of interface__msg__JointCommand.
typedef struct interface__msg__JointCommand__Sequence
{
  interface__msg__JointCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__JointCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__JOINT_COMMAND__STRUCT_H_
