// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from tennis_interfaces:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice
#include "tennis_interfaces/msg/detail/ball_trajectory_points__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `points`
#include "tennis_interfaces/msg/detail/point3_d_stamped__functions.h"

bool
tennis_interfaces__msg__BallTrajectoryPoints__init(tennis_interfaces__msg__BallTrajectoryPoints * msg)
{
  if (!msg) {
    return false;
  }
  // points
  if (!tennis_interfaces__msg__Point3DStamped__Sequence__init(&msg->points, 0)) {
    tennis_interfaces__msg__BallTrajectoryPoints__fini(msg);
    return false;
  }
  return true;
}

void
tennis_interfaces__msg__BallTrajectoryPoints__fini(tennis_interfaces__msg__BallTrajectoryPoints * msg)
{
  if (!msg) {
    return;
  }
  // points
  tennis_interfaces__msg__Point3DStamped__Sequence__fini(&msg->points);
}

bool
tennis_interfaces__msg__BallTrajectoryPoints__are_equal(const tennis_interfaces__msg__BallTrajectoryPoints * lhs, const tennis_interfaces__msg__BallTrajectoryPoints * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // points
  if (!tennis_interfaces__msg__Point3DStamped__Sequence__are_equal(
      &(lhs->points), &(rhs->points)))
  {
    return false;
  }
  return true;
}

bool
tennis_interfaces__msg__BallTrajectoryPoints__copy(
  const tennis_interfaces__msg__BallTrajectoryPoints * input,
  tennis_interfaces__msg__BallTrajectoryPoints * output)
{
  if (!input || !output) {
    return false;
  }
  // points
  if (!tennis_interfaces__msg__Point3DStamped__Sequence__copy(
      &(input->points), &(output->points)))
  {
    return false;
  }
  return true;
}

tennis_interfaces__msg__BallTrajectoryPoints *
tennis_interfaces__msg__BallTrajectoryPoints__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__BallTrajectoryPoints * msg = (tennis_interfaces__msg__BallTrajectoryPoints *)allocator.allocate(sizeof(tennis_interfaces__msg__BallTrajectoryPoints), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(tennis_interfaces__msg__BallTrajectoryPoints));
  bool success = tennis_interfaces__msg__BallTrajectoryPoints__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
tennis_interfaces__msg__BallTrajectoryPoints__destroy(tennis_interfaces__msg__BallTrajectoryPoints * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    tennis_interfaces__msg__BallTrajectoryPoints__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
tennis_interfaces__msg__BallTrajectoryPoints__Sequence__init(tennis_interfaces__msg__BallTrajectoryPoints__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__BallTrajectoryPoints * data = NULL;

  if (size) {
    data = (tennis_interfaces__msg__BallTrajectoryPoints *)allocator.zero_allocate(size, sizeof(tennis_interfaces__msg__BallTrajectoryPoints), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = tennis_interfaces__msg__BallTrajectoryPoints__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        tennis_interfaces__msg__BallTrajectoryPoints__fini(&data[i - 1]);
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
tennis_interfaces__msg__BallTrajectoryPoints__Sequence__fini(tennis_interfaces__msg__BallTrajectoryPoints__Sequence * array)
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
      tennis_interfaces__msg__BallTrajectoryPoints__fini(&array->data[i]);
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

tennis_interfaces__msg__BallTrajectoryPoints__Sequence *
tennis_interfaces__msg__BallTrajectoryPoints__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__BallTrajectoryPoints__Sequence * array = (tennis_interfaces__msg__BallTrajectoryPoints__Sequence *)allocator.allocate(sizeof(tennis_interfaces__msg__BallTrajectoryPoints__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = tennis_interfaces__msg__BallTrajectoryPoints__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
tennis_interfaces__msg__BallTrajectoryPoints__Sequence__destroy(tennis_interfaces__msg__BallTrajectoryPoints__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    tennis_interfaces__msg__BallTrajectoryPoints__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
tennis_interfaces__msg__BallTrajectoryPoints__Sequence__are_equal(const tennis_interfaces__msg__BallTrajectoryPoints__Sequence * lhs, const tennis_interfaces__msg__BallTrajectoryPoints__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!tennis_interfaces__msg__BallTrajectoryPoints__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
tennis_interfaces__msg__BallTrajectoryPoints__Sequence__copy(
  const tennis_interfaces__msg__BallTrajectoryPoints__Sequence * input,
  tennis_interfaces__msg__BallTrajectoryPoints__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(tennis_interfaces__msg__BallTrajectoryPoints);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    tennis_interfaces__msg__BallTrajectoryPoints * data =
      (tennis_interfaces__msg__BallTrajectoryPoints *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!tennis_interfaces__msg__BallTrajectoryPoints__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          tennis_interfaces__msg__BallTrajectoryPoints__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!tennis_interfaces__msg__BallTrajectoryPoints__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
