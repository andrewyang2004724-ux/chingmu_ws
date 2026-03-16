// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/GraspPose.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/grasp_pose__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `center`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
interface__msg__GraspPose__init(interface__msg__GraspPose * msg)
{
  if (!msg) {
    return false;
  }
  // center
  if (!geometry_msgs__msg__Point__init(&msg->center)) {
    interface__msg__GraspPose__fini(msg);
    return false;
  }
  // rotation
  // width
  // depth
  // score
  return true;
}

void
interface__msg__GraspPose__fini(interface__msg__GraspPose * msg)
{
  if (!msg) {
    return;
  }
  // center
  geometry_msgs__msg__Point__fini(&msg->center);
  // rotation
  // width
  // depth
  // score
}

bool
interface__msg__GraspPose__are_equal(const interface__msg__GraspPose * lhs, const interface__msg__GraspPose * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // center
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->center), &(rhs->center)))
  {
    return false;
  }
  // rotation
  for (size_t i = 0; i < 9; ++i) {
    if (lhs->rotation[i] != rhs->rotation[i]) {
      return false;
    }
  }
  // width
  if (lhs->width != rhs->width) {
    return false;
  }
  // depth
  if (lhs->depth != rhs->depth) {
    return false;
  }
  // score
  if (lhs->score != rhs->score) {
    return false;
  }
  return true;
}

bool
interface__msg__GraspPose__copy(
  const interface__msg__GraspPose * input,
  interface__msg__GraspPose * output)
{
  if (!input || !output) {
    return false;
  }
  // center
  if (!geometry_msgs__msg__Point__copy(
      &(input->center), &(output->center)))
  {
    return false;
  }
  // rotation
  for (size_t i = 0; i < 9; ++i) {
    output->rotation[i] = input->rotation[i];
  }
  // width
  output->width = input->width;
  // depth
  output->depth = input->depth;
  // score
  output->score = input->score;
  return true;
}

interface__msg__GraspPose *
interface__msg__GraspPose__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__GraspPose * msg = (interface__msg__GraspPose *)allocator.allocate(sizeof(interface__msg__GraspPose), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__GraspPose));
  bool success = interface__msg__GraspPose__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__GraspPose__destroy(interface__msg__GraspPose * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__GraspPose__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__GraspPose__Sequence__init(interface__msg__GraspPose__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__GraspPose * data = NULL;

  if (size) {
    data = (interface__msg__GraspPose *)allocator.zero_allocate(size, sizeof(interface__msg__GraspPose), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__GraspPose__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__GraspPose__fini(&data[i - 1]);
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
interface__msg__GraspPose__Sequence__fini(interface__msg__GraspPose__Sequence * array)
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
      interface__msg__GraspPose__fini(&array->data[i]);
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

interface__msg__GraspPose__Sequence *
interface__msg__GraspPose__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__GraspPose__Sequence * array = (interface__msg__GraspPose__Sequence *)allocator.allocate(sizeof(interface__msg__GraspPose__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__GraspPose__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__GraspPose__Sequence__destroy(interface__msg__GraspPose__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__GraspPose__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__GraspPose__Sequence__are_equal(const interface__msg__GraspPose__Sequence * lhs, const interface__msg__GraspPose__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__GraspPose__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__GraspPose__Sequence__copy(
  const interface__msg__GraspPose__Sequence * input,
  interface__msg__GraspPose__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__GraspPose);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__GraspPose * data =
      (interface__msg__GraspPose *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__GraspPose__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__GraspPose__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__GraspPose__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
