// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/control_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `chassis_cmd`
#include "interface/msg/detail/chassis_velocity_cmd__functions.h"
// Member `wheel_cmds`
#include "interface/msg/detail/motor_cmd__functions.h"
// Member `actuator_cmds`
#include "interface/msg/detail/actuator_cmd__functions.h"

bool
interface__msg__ControlCommand__init(interface__msg__ControlCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__ControlCommand__fini(msg);
    return false;
  }
  // control_mode
  // chassis_cmd
  if (!interface__msg__ChassisVelocityCmd__init(&msg->chassis_cmd)) {
    interface__msg__ControlCommand__fini(msg);
    return false;
  }
  // wheel_cmds
  if (!interface__msg__MotorCmd__Sequence__init(&msg->wheel_cmds, 0)) {
    interface__msg__ControlCommand__fini(msg);
    return false;
  }
  // actuator_cmds
  if (!interface__msg__ActuatorCmd__Sequence__init(&msg->actuator_cmds, 0)) {
    interface__msg__ControlCommand__fini(msg);
    return false;
  }
  // free_mode_active
  return true;
}

void
interface__msg__ControlCommand__fini(interface__msg__ControlCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // control_mode
  // chassis_cmd
  interface__msg__ChassisVelocityCmd__fini(&msg->chassis_cmd);
  // wheel_cmds
  interface__msg__MotorCmd__Sequence__fini(&msg->wheel_cmds);
  // actuator_cmds
  interface__msg__ActuatorCmd__Sequence__fini(&msg->actuator_cmds);
  // free_mode_active
}

bool
interface__msg__ControlCommand__are_equal(const interface__msg__ControlCommand * lhs, const interface__msg__ControlCommand * rhs)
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
  // control_mode
  if (lhs->control_mode != rhs->control_mode) {
    return false;
  }
  // chassis_cmd
  if (!interface__msg__ChassisVelocityCmd__are_equal(
      &(lhs->chassis_cmd), &(rhs->chassis_cmd)))
  {
    return false;
  }
  // wheel_cmds
  if (!interface__msg__MotorCmd__Sequence__are_equal(
      &(lhs->wheel_cmds), &(rhs->wheel_cmds)))
  {
    return false;
  }
  // actuator_cmds
  if (!interface__msg__ActuatorCmd__Sequence__are_equal(
      &(lhs->actuator_cmds), &(rhs->actuator_cmds)))
  {
    return false;
  }
  // free_mode_active
  if (lhs->free_mode_active != rhs->free_mode_active) {
    return false;
  }
  return true;
}

bool
interface__msg__ControlCommand__copy(
  const interface__msg__ControlCommand * input,
  interface__msg__ControlCommand * output)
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
  // control_mode
  output->control_mode = input->control_mode;
  // chassis_cmd
  if (!interface__msg__ChassisVelocityCmd__copy(
      &(input->chassis_cmd), &(output->chassis_cmd)))
  {
    return false;
  }
  // wheel_cmds
  if (!interface__msg__MotorCmd__Sequence__copy(
      &(input->wheel_cmds), &(output->wheel_cmds)))
  {
    return false;
  }
  // actuator_cmds
  if (!interface__msg__ActuatorCmd__Sequence__copy(
      &(input->actuator_cmds), &(output->actuator_cmds)))
  {
    return false;
  }
  // free_mode_active
  output->free_mode_active = input->free_mode_active;
  return true;
}

interface__msg__ControlCommand *
interface__msg__ControlCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ControlCommand * msg = (interface__msg__ControlCommand *)allocator.allocate(sizeof(interface__msg__ControlCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__ControlCommand));
  bool success = interface__msg__ControlCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__ControlCommand__destroy(interface__msg__ControlCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__ControlCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__ControlCommand__Sequence__init(interface__msg__ControlCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ControlCommand * data = NULL;

  if (size) {
    data = (interface__msg__ControlCommand *)allocator.zero_allocate(size, sizeof(interface__msg__ControlCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__ControlCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__ControlCommand__fini(&data[i - 1]);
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
interface__msg__ControlCommand__Sequence__fini(interface__msg__ControlCommand__Sequence * array)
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
      interface__msg__ControlCommand__fini(&array->data[i]);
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

interface__msg__ControlCommand__Sequence *
interface__msg__ControlCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__ControlCommand__Sequence * array = (interface__msg__ControlCommand__Sequence *)allocator.allocate(sizeof(interface__msg__ControlCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__ControlCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__ControlCommand__Sequence__destroy(interface__msg__ControlCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__ControlCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__ControlCommand__Sequence__are_equal(const interface__msg__ControlCommand__Sequence * lhs, const interface__msg__ControlCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__ControlCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__ControlCommand__Sequence__copy(
  const interface__msg__ControlCommand__Sequence * input,
  interface__msg__ControlCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__ControlCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__ControlCommand * data =
      (interface__msg__ControlCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__ControlCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__ControlCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__ControlCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
