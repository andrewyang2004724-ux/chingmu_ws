// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/ActuatorCmd.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/actuator_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `param`
#include "interface/msg/detail/actuator_param__functions.h"

bool
interface__msg__ActuatorCmd__init(interface__msg__ActuatorCmd * msg)
{
  if (!msg) {
    return false;
  }
  // type
  // id
  // command
  // param
  if (!interface__msg__ActuatorParam__init(&msg->param)) {
    interface__msg__ActuatorCmd__fini(msg);
    return false;
  }
  return true;
}

void
interface__msg__ActuatorCmd__fini(interface__msg__ActuatorCmd * msg)
{
  if (!msg) {
    return;
  }
  // type
  // id
  // command
  // param
  interface__msg__ActuatorParam__fini(&msg->param);
}

bool
interface__msg__ActuatorCmd__are_equal(const interface__msg__ActuatorCmd * lhs, const interface__msg__ActuatorCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // type
  if (lhs->type != rhs->type) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // command
  if (lhs->command != rhs->command) {
    return false;
  }
  // param
  if (!interface__msg__ActuatorParam__are_equal(
      &(lhs->param), &(rhs->param)))
  {
    return false;
  }
  return true;
}

bool
interface__msg__ActuatorCmd__copy(
  const interface__msg__ActuatorCmd * input,
  interface__msg__ActuatorCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // type
  output->type = input->type;
  // id
  output->id = input->id;
  // command
  output->command = input->command;
  // param
  if (!interface__msg__ActuatorParam__copy(
      &(input->param), &(output->param)))
  {
    return false;
  }
  return true;
}

interface__msg__ActuatorCmd *
interface__msg__ActuatorCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ActuatorCmd * msg = (interface__msg__ActuatorCmd *)allocator.allocate(sizeof(interface__msg__ActuatorCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__ActuatorCmd));
  bool success = interface__msg__ActuatorCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__ActuatorCmd__destroy(interface__msg__ActuatorCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__ActuatorCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__ActuatorCmd__Sequence__init(interface__msg__ActuatorCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ActuatorCmd * data = NULL;

  if (size) {
    data = (interface__msg__ActuatorCmd *)allocator.zero_allocate(size, sizeof(interface__msg__ActuatorCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__ActuatorCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__ActuatorCmd__fini(&data[i - 1]);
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
interface__msg__ActuatorCmd__Sequence__fini(interface__msg__ActuatorCmd__Sequence * array)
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
      interface__msg__ActuatorCmd__fini(&array->data[i]);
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

interface__msg__ActuatorCmd__Sequence *
interface__msg__ActuatorCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ActuatorCmd__Sequence * array = (interface__msg__ActuatorCmd__Sequence *)allocator.allocate(sizeof(interface__msg__ActuatorCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__ActuatorCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__ActuatorCmd__Sequence__destroy(interface__msg__ActuatorCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__ActuatorCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__ActuatorCmd__Sequence__are_equal(const interface__msg__ActuatorCmd__Sequence * lhs, const interface__msg__ActuatorCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__ActuatorCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__ActuatorCmd__Sequence__copy(
  const interface__msg__ActuatorCmd__Sequence * input,
  interface__msg__ActuatorCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__ActuatorCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__ActuatorCmd * data =
      (interface__msg__ActuatorCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__ActuatorCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__ActuatorCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__ActuatorCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
