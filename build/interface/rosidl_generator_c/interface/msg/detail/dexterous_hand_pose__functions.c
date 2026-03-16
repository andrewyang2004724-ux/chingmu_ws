// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/DexterousHandPose.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/dexterous_hand_pose__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
interface__msg__DexterousHandPose__init(interface__msg__DexterousHandPose * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__DexterousHandPose__fini(msg);
    return false;
  }
  // thumb
  // index
  // middle
  // ring
  // little
  // thumbyaw
  // thumbpitch
  // indexyaw
  // trifinger
  // thumbroll
  // indexroll
  // middleroll
  return true;
}

void
interface__msg__DexterousHandPose__fini(interface__msg__DexterousHandPose * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // thumb
  // index
  // middle
  // ring
  // little
  // thumbyaw
  // thumbpitch
  // indexyaw
  // trifinger
  // thumbroll
  // indexroll
  // middleroll
}

bool
interface__msg__DexterousHandPose__are_equal(const interface__msg__DexterousHandPose * lhs, const interface__msg__DexterousHandPose * rhs)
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
  // thumb
  if (lhs->thumb != rhs->thumb) {
    return false;
  }
  // index
  if (lhs->index != rhs->index) {
    return false;
  }
  // middle
  if (lhs->middle != rhs->middle) {
    return false;
  }
  // ring
  if (lhs->ring != rhs->ring) {
    return false;
  }
  // little
  if (lhs->little != rhs->little) {
    return false;
  }
  // thumbyaw
  if (lhs->thumbyaw != rhs->thumbyaw) {
    return false;
  }
  // thumbpitch
  if (lhs->thumbpitch != rhs->thumbpitch) {
    return false;
  }
  // indexyaw
  if (lhs->indexyaw != rhs->indexyaw) {
    return false;
  }
  // trifinger
  if (lhs->trifinger != rhs->trifinger) {
    return false;
  }
  // thumbroll
  if (lhs->thumbroll != rhs->thumbroll) {
    return false;
  }
  // indexroll
  if (lhs->indexroll != rhs->indexroll) {
    return false;
  }
  // middleroll
  if (lhs->middleroll != rhs->middleroll) {
    return false;
  }
  return true;
}

bool
interface__msg__DexterousHandPose__copy(
  const interface__msg__DexterousHandPose * input,
  interface__msg__DexterousHandPose * output)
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
  // thumb
  output->thumb = input->thumb;
  // index
  output->index = input->index;
  // middle
  output->middle = input->middle;
  // ring
  output->ring = input->ring;
  // little
  output->little = input->little;
  // thumbyaw
  output->thumbyaw = input->thumbyaw;
  // thumbpitch
  output->thumbpitch = input->thumbpitch;
  // indexyaw
  output->indexyaw = input->indexyaw;
  // trifinger
  output->trifinger = input->trifinger;
  // thumbroll
  output->thumbroll = input->thumbroll;
  // indexroll
  output->indexroll = input->indexroll;
  // middleroll
  output->middleroll = input->middleroll;
  return true;
}

interface__msg__DexterousHandPose *
interface__msg__DexterousHandPose__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__DexterousHandPose * msg = (interface__msg__DexterousHandPose *)allocator.allocate(sizeof(interface__msg__DexterousHandPose), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__DexterousHandPose));
  bool success = interface__msg__DexterousHandPose__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__DexterousHandPose__destroy(interface__msg__DexterousHandPose * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__DexterousHandPose__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__DexterousHandPose__Sequence__init(interface__msg__DexterousHandPose__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__DexterousHandPose * data = NULL;

  if (size) {
    data = (interface__msg__DexterousHandPose *)allocator.zero_allocate(size, sizeof(interface__msg__DexterousHandPose), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__DexterousHandPose__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__DexterousHandPose__fini(&data[i - 1]);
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
interface__msg__DexterousHandPose__Sequence__fini(interface__msg__DexterousHandPose__Sequence * array)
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
      interface__msg__DexterousHandPose__fini(&array->data[i]);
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

interface__msg__DexterousHandPose__Sequence *
interface__msg__DexterousHandPose__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__DexterousHandPose__Sequence * array = (interface__msg__DexterousHandPose__Sequence *)allocator.allocate(sizeof(interface__msg__DexterousHandPose__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__DexterousHandPose__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__DexterousHandPose__Sequence__destroy(interface__msg__DexterousHandPose__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__DexterousHandPose__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__DexterousHandPose__Sequence__are_equal(const interface__msg__DexterousHandPose__Sequence * lhs, const interface__msg__DexterousHandPose__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__DexterousHandPose__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__DexterousHandPose__Sequence__copy(
  const interface__msg__DexterousHandPose__Sequence * input,
  interface__msg__DexterousHandPose__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__DexterousHandPose);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__DexterousHandPose * data =
      (interface__msg__DexterousHandPose *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__DexterousHandPose__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__DexterousHandPose__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__DexterousHandPose__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
