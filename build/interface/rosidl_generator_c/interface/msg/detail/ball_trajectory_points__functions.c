// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/ball_trajectory_points__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `points`
#include "interface/msg/detail/point3_d_stamped__functions.h"

bool
interface__msg__BallTrajectoryPoints__init(interface__msg__BallTrajectoryPoints * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__BallTrajectoryPoints__fini(msg);
    return false;
  }
  // points
  for (size_t i = 0; i < 60; ++i) {
    if (!interface__msg__Point3DStamped__init(&msg->points[i])) {
      interface__msg__BallTrajectoryPoints__fini(msg);
      return false;
    }
  }
  // point_types
  // num_points
  msg->num_points = 0ul;
  return true;
}

void
interface__msg__BallTrajectoryPoints__fini(interface__msg__BallTrajectoryPoints * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // points
  for (size_t i = 0; i < 60; ++i) {
    interface__msg__Point3DStamped__fini(&msg->points[i]);
  }
  // point_types
  // num_points
}

bool
interface__msg__BallTrajectoryPoints__are_equal(const interface__msg__BallTrajectoryPoints * lhs, const interface__msg__BallTrajectoryPoints * rhs)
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
  // points
  for (size_t i = 0; i < 60; ++i) {
    if (!interface__msg__Point3DStamped__are_equal(
        &(lhs->points[i]), &(rhs->points[i])))
    {
      return false;
    }
  }
  // point_types
  for (size_t i = 0; i < 60; ++i) {
    if (lhs->point_types[i] != rhs->point_types[i]) {
      return false;
    }
  }
  // num_points
  if (lhs->num_points != rhs->num_points) {
    return false;
  }
  return true;
}

bool
interface__msg__BallTrajectoryPoints__copy(
  const interface__msg__BallTrajectoryPoints * input,
  interface__msg__BallTrajectoryPoints * output)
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
  // points
  for (size_t i = 0; i < 60; ++i) {
    if (!interface__msg__Point3DStamped__copy(
        &(input->points[i]), &(output->points[i])))
    {
      return false;
    }
  }
  // point_types
  for (size_t i = 0; i < 60; ++i) {
    output->point_types[i] = input->point_types[i];
  }
  // num_points
  output->num_points = input->num_points;
  return true;
}

interface__msg__BallTrajectoryPoints *
interface__msg__BallTrajectoryPoints__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__BallTrajectoryPoints * msg = (interface__msg__BallTrajectoryPoints *)allocator.allocate(sizeof(interface__msg__BallTrajectoryPoints), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__BallTrajectoryPoints));
  bool success = interface__msg__BallTrajectoryPoints__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__BallTrajectoryPoints__destroy(interface__msg__BallTrajectoryPoints * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__BallTrajectoryPoints__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__BallTrajectoryPoints__Sequence__init(interface__msg__BallTrajectoryPoints__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__BallTrajectoryPoints * data = NULL;

  if (size) {
    data = (interface__msg__BallTrajectoryPoints *)allocator.zero_allocate(size, sizeof(interface__msg__BallTrajectoryPoints), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__BallTrajectoryPoints__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__BallTrajectoryPoints__fini(&data[i - 1]);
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
interface__msg__BallTrajectoryPoints__Sequence__fini(interface__msg__BallTrajectoryPoints__Sequence * array)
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
      interface__msg__BallTrajectoryPoints__fini(&array->data[i]);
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

interface__msg__BallTrajectoryPoints__Sequence *
interface__msg__BallTrajectoryPoints__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__BallTrajectoryPoints__Sequence * array = (interface__msg__BallTrajectoryPoints__Sequence *)allocator.allocate(sizeof(interface__msg__BallTrajectoryPoints__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__BallTrajectoryPoints__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__BallTrajectoryPoints__Sequence__destroy(interface__msg__BallTrajectoryPoints__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__BallTrajectoryPoints__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__BallTrajectoryPoints__Sequence__are_equal(const interface__msg__BallTrajectoryPoints__Sequence * lhs, const interface__msg__BallTrajectoryPoints__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__BallTrajectoryPoints__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__BallTrajectoryPoints__Sequence__copy(
  const interface__msg__BallTrajectoryPoints__Sequence * input,
  interface__msg__BallTrajectoryPoints__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__BallTrajectoryPoints);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__BallTrajectoryPoints * data =
      (interface__msg__BallTrajectoryPoints *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__BallTrajectoryPoints__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__BallTrajectoryPoints__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__BallTrajectoryPoints__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
