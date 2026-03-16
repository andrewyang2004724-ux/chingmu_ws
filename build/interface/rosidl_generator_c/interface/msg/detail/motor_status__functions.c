// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/MotorStatus.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/motor_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
interface__msg__MotorStatus__init(interface__msg__MotorStatus * msg)
{
  if (!msg) {
    return false;
  }
  // node_id
  // run_mode
  // node_state
  // error_type
  // actual_value
  // target_value
  // timestamp
  return true;
}

void
interface__msg__MotorStatus__fini(interface__msg__MotorStatus * msg)
{
  if (!msg) {
    return;
  }
  // node_id
  // run_mode
  // node_state
  // error_type
  // actual_value
  // target_value
  // timestamp
}

bool
interface__msg__MotorStatus__are_equal(const interface__msg__MotorStatus * lhs, const interface__msg__MotorStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // node_id
  if (lhs->node_id != rhs->node_id) {
    return false;
  }
  // run_mode
  if (lhs->run_mode != rhs->run_mode) {
    return false;
  }
  // node_state
  if (lhs->node_state != rhs->node_state) {
    return false;
  }
  // error_type
  if (lhs->error_type != rhs->error_type) {
    return false;
  }
  // actual_value
  if (lhs->actual_value != rhs->actual_value) {
    return false;
  }
  // target_value
  if (lhs->target_value != rhs->target_value) {
    return false;
  }
  // timestamp
  if (lhs->timestamp != rhs->timestamp) {
    return false;
  }
  return true;
}

bool
interface__msg__MotorStatus__copy(
  const interface__msg__MotorStatus * input,
  interface__msg__MotorStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // node_id
  output->node_id = input->node_id;
  // run_mode
  output->run_mode = input->run_mode;
  // node_state
  output->node_state = input->node_state;
  // error_type
  output->error_type = input->error_type;
  // actual_value
  output->actual_value = input->actual_value;
  // target_value
  output->target_value = input->target_value;
  // timestamp
  output->timestamp = input->timestamp;
  return true;
}

interface__msg__MotorStatus *
interface__msg__MotorStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__MotorStatus * msg = (interface__msg__MotorStatus *)allocator.allocate(sizeof(interface__msg__MotorStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__MotorStatus));
  bool success = interface__msg__MotorStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__MotorStatus__destroy(interface__msg__MotorStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__MotorStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__MotorStatus__Sequence__init(interface__msg__MotorStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__MotorStatus * data = NULL;

  if (size) {
    data = (interface__msg__MotorStatus *)allocator.zero_allocate(size, sizeof(interface__msg__MotorStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__MotorStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__MotorStatus__fini(&data[i - 1]);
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
interface__msg__MotorStatus__Sequence__fini(interface__msg__MotorStatus__Sequence * array)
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
      interface__msg__MotorStatus__fini(&array->data[i]);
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

interface__msg__MotorStatus__Sequence *
interface__msg__MotorStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__MotorStatus__Sequence * array = (interface__msg__MotorStatus__Sequence *)allocator.allocate(sizeof(interface__msg__MotorStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__MotorStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__MotorStatus__Sequence__destroy(interface__msg__MotorStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__MotorStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__MotorStatus__Sequence__are_equal(const interface__msg__MotorStatus__Sequence * lhs, const interface__msg__MotorStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__MotorStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__MotorStatus__Sequence__copy(
  const interface__msg__MotorStatus__Sequence * input,
  interface__msg__MotorStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__MotorStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__MotorStatus * data =
      (interface__msg__MotorStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__MotorStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__MotorStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__MotorStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
