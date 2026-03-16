// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/GroundBallDetection.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/ground_ball_detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `position`
// Member `position_ego`
#include "geometry_msgs/msg/detail/point__functions.h"
// Member `bbox2d`
#include "interface/msg/detail/ball2_d_info__functions.h"

bool
interface__msg__GroundBallDetection__init(interface__msg__GroundBallDetection * msg)
{
  if (!msg) {
    return false;
  }
  // position
  if (!geometry_msgs__msg__Point__init(&msg->position)) {
    interface__msg__GroundBallDetection__fini(msg);
    return false;
  }
  // position_ego
  if (!geometry_msgs__msg__Point__init(&msg->position_ego)) {
    interface__msg__GroundBallDetection__fini(msg);
    return false;
  }
  // timestamp
  // id
  // bbox2d
  if (!interface__msg__Ball2DInfo__init(&msg->bbox2d)) {
    interface__msg__GroundBallDetection__fini(msg);
    return false;
  }
  return true;
}

void
interface__msg__GroundBallDetection__fini(interface__msg__GroundBallDetection * msg)
{
  if (!msg) {
    return;
  }
  // position
  geometry_msgs__msg__Point__fini(&msg->position);
  // position_ego
  geometry_msgs__msg__Point__fini(&msg->position_ego);
  // timestamp
  // id
  // bbox2d
  interface__msg__Ball2DInfo__fini(&msg->bbox2d);
}

bool
interface__msg__GroundBallDetection__are_equal(const interface__msg__GroundBallDetection * lhs, const interface__msg__GroundBallDetection * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->position), &(rhs->position)))
  {
    return false;
  }
  // position_ego
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->position_ego), &(rhs->position_ego)))
  {
    return false;
  }
  // timestamp
  if (lhs->timestamp != rhs->timestamp) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // bbox2d
  if (!interface__msg__Ball2DInfo__are_equal(
      &(lhs->bbox2d), &(rhs->bbox2d)))
  {
    return false;
  }
  return true;
}

bool
interface__msg__GroundBallDetection__copy(
  const interface__msg__GroundBallDetection * input,
  interface__msg__GroundBallDetection * output)
{
  if (!input || !output) {
    return false;
  }
  // position
  if (!geometry_msgs__msg__Point__copy(
      &(input->position), &(output->position)))
  {
    return false;
  }
  // position_ego
  if (!geometry_msgs__msg__Point__copy(
      &(input->position_ego), &(output->position_ego)))
  {
    return false;
  }
  // timestamp
  output->timestamp = input->timestamp;
  // id
  output->id = input->id;
  // bbox2d
  if (!interface__msg__Ball2DInfo__copy(
      &(input->bbox2d), &(output->bbox2d)))
  {
    return false;
  }
  return true;
}

interface__msg__GroundBallDetection *
interface__msg__GroundBallDetection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__GroundBallDetection * msg = (interface__msg__GroundBallDetection *)allocator.allocate(sizeof(interface__msg__GroundBallDetection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__GroundBallDetection));
  bool success = interface__msg__GroundBallDetection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__GroundBallDetection__destroy(interface__msg__GroundBallDetection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__GroundBallDetection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__GroundBallDetection__Sequence__init(interface__msg__GroundBallDetection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__GroundBallDetection * data = NULL;

  if (size) {
    data = (interface__msg__GroundBallDetection *)allocator.zero_allocate(size, sizeof(interface__msg__GroundBallDetection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__GroundBallDetection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__GroundBallDetection__fini(&data[i - 1]);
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
interface__msg__GroundBallDetection__Sequence__fini(interface__msg__GroundBallDetection__Sequence * array)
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
      interface__msg__GroundBallDetection__fini(&array->data[i]);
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

interface__msg__GroundBallDetection__Sequence *
interface__msg__GroundBallDetection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__GroundBallDetection__Sequence * array = (interface__msg__GroundBallDetection__Sequence *)allocator.allocate(sizeof(interface__msg__GroundBallDetection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__GroundBallDetection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__GroundBallDetection__Sequence__destroy(interface__msg__GroundBallDetection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__GroundBallDetection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__GroundBallDetection__Sequence__are_equal(const interface__msg__GroundBallDetection__Sequence * lhs, const interface__msg__GroundBallDetection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__GroundBallDetection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__GroundBallDetection__Sequence__copy(
  const interface__msg__GroundBallDetection__Sequence * input,
  interface__msg__GroundBallDetection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__GroundBallDetection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__GroundBallDetection * data =
      (interface__msg__GroundBallDetection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__GroundBallDetection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__GroundBallDetection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__GroundBallDetection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
