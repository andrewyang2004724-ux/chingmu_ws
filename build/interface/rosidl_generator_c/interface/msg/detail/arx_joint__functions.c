// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/ArxJoint.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/arx_joint__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
interface__msg__ArxJoint__init(interface__msg__ArxJoint * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__ArxJoint__fini(msg);
    return false;
  }
  // joint_pos
  // joint_vel
  // joint_cur
  // mode
  return true;
}

void
interface__msg__ArxJoint__fini(interface__msg__ArxJoint * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // joint_pos
  // joint_vel
  // joint_cur
  // mode
}

bool
interface__msg__ArxJoint__are_equal(const interface__msg__ArxJoint * lhs, const interface__msg__ArxJoint * rhs)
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
  // joint_pos
  for (size_t i = 0; i < 7; ++i) {
    if (lhs->joint_pos[i] != rhs->joint_pos[i]) {
      return false;
    }
  }
  // joint_vel
  for (size_t i = 0; i < 7; ++i) {
    if (lhs->joint_vel[i] != rhs->joint_vel[i]) {
      return false;
    }
  }
  // joint_cur
  for (size_t i = 0; i < 7; ++i) {
    if (lhs->joint_cur[i] != rhs->joint_cur[i]) {
      return false;
    }
  }
  // mode
  if (lhs->mode != rhs->mode) {
    return false;
  }
  return true;
}

bool
interface__msg__ArxJoint__copy(
  const interface__msg__ArxJoint * input,
  interface__msg__ArxJoint * output)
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
  // joint_pos
  for (size_t i = 0; i < 7; ++i) {
    output->joint_pos[i] = input->joint_pos[i];
  }
  // joint_vel
  for (size_t i = 0; i < 7; ++i) {
    output->joint_vel[i] = input->joint_vel[i];
  }
  // joint_cur
  for (size_t i = 0; i < 7; ++i) {
    output->joint_cur[i] = input->joint_cur[i];
  }
  // mode
  output->mode = input->mode;
  return true;
}

interface__msg__ArxJoint *
interface__msg__ArxJoint__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ArxJoint * msg = (interface__msg__ArxJoint *)allocator.allocate(sizeof(interface__msg__ArxJoint), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__ArxJoint));
  bool success = interface__msg__ArxJoint__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__ArxJoint__destroy(interface__msg__ArxJoint * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__ArxJoint__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__ArxJoint__Sequence__init(interface__msg__ArxJoint__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ArxJoint * data = NULL;

  if (size) {
    data = (interface__msg__ArxJoint *)allocator.zero_allocate(size, sizeof(interface__msg__ArxJoint), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__ArxJoint__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__ArxJoint__fini(&data[i - 1]);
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
interface__msg__ArxJoint__Sequence__fini(interface__msg__ArxJoint__Sequence * array)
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
      interface__msg__ArxJoint__fini(&array->data[i]);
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

interface__msg__ArxJoint__Sequence *
interface__msg__ArxJoint__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ArxJoint__Sequence * array = (interface__msg__ArxJoint__Sequence *)allocator.allocate(sizeof(interface__msg__ArxJoint__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__ArxJoint__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__ArxJoint__Sequence__destroy(interface__msg__ArxJoint__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__ArxJoint__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__ArxJoint__Sequence__are_equal(const interface__msg__ArxJoint__Sequence * lhs, const interface__msg__ArxJoint__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__ArxJoint__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__ArxJoint__Sequence__copy(
  const interface__msg__ArxJoint__Sequence * input,
  interface__msg__ArxJoint__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__ArxJoint);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__ArxJoint * data =
      (interface__msg__ArxJoint *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__ArxJoint__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__ArxJoint__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__ArxJoint__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
