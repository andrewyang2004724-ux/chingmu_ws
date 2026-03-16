// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/JointCommand.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/joint_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `angular_positions`
// Member `angular_velocities`
// Member `angular_accelerations`
// Member `angular_torques`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
interface__msg__JointCommand__init(interface__msg__JointCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__JointCommand__fini(msg);
    return false;
  }
  // angular_positions
  if (!rosidl_runtime_c__double__Sequence__init(&msg->angular_positions, 0)) {
    interface__msg__JointCommand__fini(msg);
    return false;
  }
  // angular_velocities
  if (!rosidl_runtime_c__double__Sequence__init(&msg->angular_velocities, 0)) {
    interface__msg__JointCommand__fini(msg);
    return false;
  }
  // angular_accelerations
  if (!rosidl_runtime_c__double__Sequence__init(&msg->angular_accelerations, 0)) {
    interface__msg__JointCommand__fini(msg);
    return false;
  }
  // angular_torques
  if (!rosidl_runtime_c__double__Sequence__init(&msg->angular_torques, 0)) {
    interface__msg__JointCommand__fini(msg);
    return false;
  }
  // duration
  // timestep
  return true;
}

void
interface__msg__JointCommand__fini(interface__msg__JointCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // angular_positions
  rosidl_runtime_c__double__Sequence__fini(&msg->angular_positions);
  // angular_velocities
  rosidl_runtime_c__double__Sequence__fini(&msg->angular_velocities);
  // angular_accelerations
  rosidl_runtime_c__double__Sequence__fini(&msg->angular_accelerations);
  // angular_torques
  rosidl_runtime_c__double__Sequence__fini(&msg->angular_torques);
  // duration
  // timestep
}

bool
interface__msg__JointCommand__are_equal(const interface__msg__JointCommand * lhs, const interface__msg__JointCommand * rhs)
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
  // angular_positions
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->angular_positions), &(rhs->angular_positions)))
  {
    return false;
  }
  // angular_velocities
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->angular_velocities), &(rhs->angular_velocities)))
  {
    return false;
  }
  // angular_accelerations
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->angular_accelerations), &(rhs->angular_accelerations)))
  {
    return false;
  }
  // angular_torques
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->angular_torques), &(rhs->angular_torques)))
  {
    return false;
  }
  // duration
  if (lhs->duration != rhs->duration) {
    return false;
  }
  // timestep
  if (lhs->timestep != rhs->timestep) {
    return false;
  }
  return true;
}

bool
interface__msg__JointCommand__copy(
  const interface__msg__JointCommand * input,
  interface__msg__JointCommand * output)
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
  // angular_positions
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->angular_positions), &(output->angular_positions)))
  {
    return false;
  }
  // angular_velocities
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->angular_velocities), &(output->angular_velocities)))
  {
    return false;
  }
  // angular_accelerations
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->angular_accelerations), &(output->angular_accelerations)))
  {
    return false;
  }
  // angular_torques
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->angular_torques), &(output->angular_torques)))
  {
    return false;
  }
  // duration
  output->duration = input->duration;
  // timestep
  output->timestep = input->timestep;
  return true;
}

interface__msg__JointCommand *
interface__msg__JointCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__JointCommand * msg = (interface__msg__JointCommand *)allocator.allocate(sizeof(interface__msg__JointCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__JointCommand));
  bool success = interface__msg__JointCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__JointCommand__destroy(interface__msg__JointCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__JointCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__JointCommand__Sequence__init(interface__msg__JointCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__JointCommand * data = NULL;

  if (size) {
    data = (interface__msg__JointCommand *)allocator.zero_allocate(size, sizeof(interface__msg__JointCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__JointCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__JointCommand__fini(&data[i - 1]);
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
interface__msg__JointCommand__Sequence__fini(interface__msg__JointCommand__Sequence * array)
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
      interface__msg__JointCommand__fini(&array->data[i]);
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

interface__msg__JointCommand__Sequence *
interface__msg__JointCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__JointCommand__Sequence * array = (interface__msg__JointCommand__Sequence *)allocator.allocate(sizeof(interface__msg__JointCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__JointCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__JointCommand__Sequence__destroy(interface__msg__JointCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__JointCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__JointCommand__Sequence__are_equal(const interface__msg__JointCommand__Sequence * lhs, const interface__msg__JointCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__JointCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__JointCommand__Sequence__copy(
  const interface__msg__JointCommand__Sequence * input,
  interface__msg__JointCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__JointCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__JointCommand * data =
      (interface__msg__JointCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__JointCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__JointCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__JointCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
