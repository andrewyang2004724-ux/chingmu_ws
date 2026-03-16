// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/VlmCommand.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/vlm_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `skill`
// Member `remark`
#include "std_msgs/msg/detail/string__functions.h"
// Member `origin`
// Member `target`
#include "interface/msg/detail/bounding2_d__functions.h"

bool
interface__msg__VlmCommand__init(interface__msg__VlmCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__VlmCommand__fini(msg);
    return false;
  }
  // skill
  if (!std_msgs__msg__String__init(&msg->skill)) {
    interface__msg__VlmCommand__fini(msg);
    return false;
  }
  // origin
  if (!interface__msg__Bounding2D__init(&msg->origin)) {
    interface__msg__VlmCommand__fini(msg);
    return false;
  }
  // target
  if (!interface__msg__Bounding2D__init(&msg->target)) {
    interface__msg__VlmCommand__fini(msg);
    return false;
  }
  // remark
  if (!std_msgs__msg__String__init(&msg->remark)) {
    interface__msg__VlmCommand__fini(msg);
    return false;
  }
  return true;
}

void
interface__msg__VlmCommand__fini(interface__msg__VlmCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // skill
  std_msgs__msg__String__fini(&msg->skill);
  // origin
  interface__msg__Bounding2D__fini(&msg->origin);
  // target
  interface__msg__Bounding2D__fini(&msg->target);
  // remark
  std_msgs__msg__String__fini(&msg->remark);
}

bool
interface__msg__VlmCommand__are_equal(const interface__msg__VlmCommand * lhs, const interface__msg__VlmCommand * rhs)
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
  // skill
  if (!std_msgs__msg__String__are_equal(
      &(lhs->skill), &(rhs->skill)))
  {
    return false;
  }
  // origin
  if (!interface__msg__Bounding2D__are_equal(
      &(lhs->origin), &(rhs->origin)))
  {
    return false;
  }
  // target
  if (!interface__msg__Bounding2D__are_equal(
      &(lhs->target), &(rhs->target)))
  {
    return false;
  }
  // remark
  if (!std_msgs__msg__String__are_equal(
      &(lhs->remark), &(rhs->remark)))
  {
    return false;
  }
  return true;
}

bool
interface__msg__VlmCommand__copy(
  const interface__msg__VlmCommand * input,
  interface__msg__VlmCommand * output)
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
  // skill
  if (!std_msgs__msg__String__copy(
      &(input->skill), &(output->skill)))
  {
    return false;
  }
  // origin
  if (!interface__msg__Bounding2D__copy(
      &(input->origin), &(output->origin)))
  {
    return false;
  }
  // target
  if (!interface__msg__Bounding2D__copy(
      &(input->target), &(output->target)))
  {
    return false;
  }
  // remark
  if (!std_msgs__msg__String__copy(
      &(input->remark), &(output->remark)))
  {
    return false;
  }
  return true;
}

interface__msg__VlmCommand *
interface__msg__VlmCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__VlmCommand * msg = (interface__msg__VlmCommand *)allocator.allocate(sizeof(interface__msg__VlmCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__VlmCommand));
  bool success = interface__msg__VlmCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__VlmCommand__destroy(interface__msg__VlmCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__VlmCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__VlmCommand__Sequence__init(interface__msg__VlmCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__VlmCommand * data = NULL;

  if (size) {
    data = (interface__msg__VlmCommand *)allocator.zero_allocate(size, sizeof(interface__msg__VlmCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__VlmCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__VlmCommand__fini(&data[i - 1]);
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
interface__msg__VlmCommand__Sequence__fini(interface__msg__VlmCommand__Sequence * array)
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
      interface__msg__VlmCommand__fini(&array->data[i]);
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

interface__msg__VlmCommand__Sequence *
interface__msg__VlmCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__VlmCommand__Sequence * array = (interface__msg__VlmCommand__Sequence *)allocator.allocate(sizeof(interface__msg__VlmCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__VlmCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__VlmCommand__Sequence__destroy(interface__msg__VlmCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__VlmCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__VlmCommand__Sequence__are_equal(const interface__msg__VlmCommand__Sequence * lhs, const interface__msg__VlmCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__VlmCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__VlmCommand__Sequence__copy(
  const interface__msg__VlmCommand__Sequence * input,
  interface__msg__VlmCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__VlmCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__VlmCommand * data =
      (interface__msg__VlmCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__VlmCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__VlmCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__VlmCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
