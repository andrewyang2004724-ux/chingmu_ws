// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/TaskParam.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/task_param__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `name`
// Member `type`
// Member `value`
#include "std_msgs/msg/detail/string__functions.h"

bool
interface__msg__TaskParam__init(interface__msg__TaskParam * msg)
{
  if (!msg) {
    return false;
  }
  // name
  if (!std_msgs__msg__String__init(&msg->name)) {
    interface__msg__TaskParam__fini(msg);
    return false;
  }
  // type
  if (!std_msgs__msg__String__init(&msg->type)) {
    interface__msg__TaskParam__fini(msg);
    return false;
  }
  // value
  if (!std_msgs__msg__String__init(&msg->value)) {
    interface__msg__TaskParam__fini(msg);
    return false;
  }
  return true;
}

void
interface__msg__TaskParam__fini(interface__msg__TaskParam * msg)
{
  if (!msg) {
    return;
  }
  // name
  std_msgs__msg__String__fini(&msg->name);
  // type
  std_msgs__msg__String__fini(&msg->type);
  // value
  std_msgs__msg__String__fini(&msg->value);
}

bool
interface__msg__TaskParam__are_equal(const interface__msg__TaskParam * lhs, const interface__msg__TaskParam * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // name
  if (!std_msgs__msg__String__are_equal(
      &(lhs->name), &(rhs->name)))
  {
    return false;
  }
  // type
  if (!std_msgs__msg__String__are_equal(
      &(lhs->type), &(rhs->type)))
  {
    return false;
  }
  // value
  if (!std_msgs__msg__String__are_equal(
      &(lhs->value), &(rhs->value)))
  {
    return false;
  }
  return true;
}

bool
interface__msg__TaskParam__copy(
  const interface__msg__TaskParam * input,
  interface__msg__TaskParam * output)
{
  if (!input || !output) {
    return false;
  }
  // name
  if (!std_msgs__msg__String__copy(
      &(input->name), &(output->name)))
  {
    return false;
  }
  // type
  if (!std_msgs__msg__String__copy(
      &(input->type), &(output->type)))
  {
    return false;
  }
  // value
  if (!std_msgs__msg__String__copy(
      &(input->value), &(output->value)))
  {
    return false;
  }
  return true;
}

interface__msg__TaskParam *
interface__msg__TaskParam__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__TaskParam * msg = (interface__msg__TaskParam *)allocator.allocate(sizeof(interface__msg__TaskParam), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__TaskParam));
  bool success = interface__msg__TaskParam__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__TaskParam__destroy(interface__msg__TaskParam * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__TaskParam__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__TaskParam__Sequence__init(interface__msg__TaskParam__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__TaskParam * data = NULL;

  if (size) {
    data = (interface__msg__TaskParam *)allocator.zero_allocate(size, sizeof(interface__msg__TaskParam), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__TaskParam__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__TaskParam__fini(&data[i - 1]);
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
interface__msg__TaskParam__Sequence__fini(interface__msg__TaskParam__Sequence * array)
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
      interface__msg__TaskParam__fini(&array->data[i]);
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

interface__msg__TaskParam__Sequence *
interface__msg__TaskParam__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__TaskParam__Sequence * array = (interface__msg__TaskParam__Sequence *)allocator.allocate(sizeof(interface__msg__TaskParam__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__TaskParam__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__TaskParam__Sequence__destroy(interface__msg__TaskParam__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__TaskParam__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__TaskParam__Sequence__are_equal(const interface__msg__TaskParam__Sequence * lhs, const interface__msg__TaskParam__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__TaskParam__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__TaskParam__Sequence__copy(
  const interface__msg__TaskParam__Sequence * input,
  interface__msg__TaskParam__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__TaskParam);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__TaskParam * data =
      (interface__msg__TaskParam *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__TaskParam__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__TaskParam__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__TaskParam__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
