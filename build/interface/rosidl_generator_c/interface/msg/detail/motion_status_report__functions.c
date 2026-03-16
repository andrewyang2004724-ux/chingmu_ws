// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/motion_status_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
interface__msg__MotionStatusReport__init(interface__msg__MotionStatusReport * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__MotionStatusReport__fini(msg);
    return false;
  }
  // imu_roll
  // imu_pitch
  // imu_ang_vel_x
  // imu_ang_vel_y
  // imu_ang_vel_z
  // lin_vel_x
  // lin_vel_y
  // ang_vel_z
  // wheel_vel
  // steer_pos
  // steer_vel
  // serving_pitch
  // serving_pitch_vel
  // serving_wheel_vel
  // serving_cooldown
  return true;
}

void
interface__msg__MotionStatusReport__fini(interface__msg__MotionStatusReport * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // imu_roll
  // imu_pitch
  // imu_ang_vel_x
  // imu_ang_vel_y
  // imu_ang_vel_z
  // lin_vel_x
  // lin_vel_y
  // ang_vel_z
  // wheel_vel
  // steer_pos
  // steer_vel
  // serving_pitch
  // serving_pitch_vel
  // serving_wheel_vel
  // serving_cooldown
}

bool
interface__msg__MotionStatusReport__are_equal(const interface__msg__MotionStatusReport * lhs, const interface__msg__MotionStatusReport * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // imu_roll
  if (lhs->imu_roll != rhs->imu_roll) {
    return false;
  }
  // imu_pitch
  if (lhs->imu_pitch != rhs->imu_pitch) {
    return false;
  }
  // imu_ang_vel_x
  if (lhs->imu_ang_vel_x != rhs->imu_ang_vel_x) {
    return false;
  }
  // imu_ang_vel_y
  if (lhs->imu_ang_vel_y != rhs->imu_ang_vel_y) {
    return false;
  }
  // imu_ang_vel_z
  if (lhs->imu_ang_vel_z != rhs->imu_ang_vel_z) {
    return false;
  }
  // lin_vel_x
  if (lhs->lin_vel_x != rhs->lin_vel_x) {
    return false;
  }
  // lin_vel_y
  if (lhs->lin_vel_y != rhs->lin_vel_y) {
    return false;
  }
  // ang_vel_z
  if (lhs->ang_vel_z != rhs->ang_vel_z) {
    return false;
  }
  // wheel_vel
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->wheel_vel[i] != rhs->wheel_vel[i]) {
      return false;
    }
  }
  // steer_pos
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->steer_pos[i] != rhs->steer_pos[i]) {
      return false;
    }
  }
  // steer_vel
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->steer_vel[i] != rhs->steer_vel[i]) {
      return false;
    }
  }
  // serving_pitch
  if (lhs->serving_pitch != rhs->serving_pitch) {
    return false;
  }
  // serving_pitch_vel
  if (lhs->serving_pitch_vel != rhs->serving_pitch_vel) {
    return false;
  }
  // serving_wheel_vel
  for (size_t i = 0; i < 2; ++i) {
    if (lhs->serving_wheel_vel[i] != rhs->serving_wheel_vel[i]) {
      return false;
    }
  }
  // serving_cooldown
  if (lhs->serving_cooldown != rhs->serving_cooldown) {
    return false;
  }
  return true;
}

bool
interface__msg__MotionStatusReport__copy(
  const interface__msg__MotionStatusReport * input,
  interface__msg__MotionStatusReport * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // imu_roll
  output->imu_roll = input->imu_roll;
  // imu_pitch
  output->imu_pitch = input->imu_pitch;
  // imu_ang_vel_x
  output->imu_ang_vel_x = input->imu_ang_vel_x;
  // imu_ang_vel_y
  output->imu_ang_vel_y = input->imu_ang_vel_y;
  // imu_ang_vel_z
  output->imu_ang_vel_z = input->imu_ang_vel_z;
  // lin_vel_x
  output->lin_vel_x = input->lin_vel_x;
  // lin_vel_y
  output->lin_vel_y = input->lin_vel_y;
  // ang_vel_z
  output->ang_vel_z = input->ang_vel_z;
  // wheel_vel
  for (size_t i = 0; i < 4; ++i) {
    output->wheel_vel[i] = input->wheel_vel[i];
  }
  // steer_pos
  for (size_t i = 0; i < 4; ++i) {
    output->steer_pos[i] = input->steer_pos[i];
  }
  // steer_vel
  for (size_t i = 0; i < 4; ++i) {
    output->steer_vel[i] = input->steer_vel[i];
  }
  // serving_pitch
  output->serving_pitch = input->serving_pitch;
  // serving_pitch_vel
  output->serving_pitch_vel = input->serving_pitch_vel;
  // serving_wheel_vel
  for (size_t i = 0; i < 2; ++i) {
    output->serving_wheel_vel[i] = input->serving_wheel_vel[i];
  }
  // serving_cooldown
  output->serving_cooldown = input->serving_cooldown;
  return true;
}

interface__msg__MotionStatusReport *
interface__msg__MotionStatusReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__MotionStatusReport * msg = (interface__msg__MotionStatusReport *)allocator.allocate(sizeof(interface__msg__MotionStatusReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__MotionStatusReport));
  bool success = interface__msg__MotionStatusReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__MotionStatusReport__destroy(interface__msg__MotionStatusReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__MotionStatusReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__MotionStatusReport__Sequence__init(interface__msg__MotionStatusReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__MotionStatusReport * data = NULL;

  if (size) {
    data = (interface__msg__MotionStatusReport *)allocator.zero_allocate(size, sizeof(interface__msg__MotionStatusReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__MotionStatusReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__MotionStatusReport__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
interface__msg__MotionStatusReport__Sequence__fini(interface__msg__MotionStatusReport__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      interface__msg__MotionStatusReport__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

interface__msg__MotionStatusReport__Sequence *
interface__msg__MotionStatusReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__MotionStatusReport__Sequence * array = (interface__msg__MotionStatusReport__Sequence *)allocator.allocate(sizeof(interface__msg__MotionStatusReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__MotionStatusReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__MotionStatusReport__Sequence__destroy(interface__msg__MotionStatusReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__MotionStatusReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__MotionStatusReport__Sequence__are_equal(const interface__msg__MotionStatusReport__Sequence * lhs, const interface__msg__MotionStatusReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__MotionStatusReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__MotionStatusReport__Sequence__copy(
  const interface__msg__MotionStatusReport__Sequence * input,
  interface__msg__MotionStatusReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__MotionStatusReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__MotionStatusReport * data =
      (interface__msg__MotionStatusReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__MotionStatusReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__MotionStatusReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__MotionStatusReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
