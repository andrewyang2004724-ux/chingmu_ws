// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice
#include "tennis_interfaces/msg/detail/point3_d_stamped__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `point`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
tennis_interfaces__msg__Point3DStamped__init(tennis_interfaces__msg__Point3DStamped * msg)
{
  if (!msg) {
    return false;
  }
  // t
  // point
  if (!geometry_msgs__msg__Point__init(&msg->point)) {
    tennis_interfaces__msg__Point3DStamped__fini(msg);
    return false;
  }
  return true;
}

void
tennis_interfaces__msg__Point3DStamped__fini(tennis_interfaces__msg__Point3DStamped * msg)
{
  if (!msg) {
    return;
  }
  // t
  // point
  geometry_msgs__msg__Point__fini(&msg->point);
}

bool
tennis_interfaces__msg__Point3DStamped__are_equal(const tennis_interfaces__msg__Point3DStamped * lhs, const tennis_interfaces__msg__Point3DStamped * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // t
  if (lhs->t != rhs->t) {
    return false;
  }
  // point
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->point), &(rhs->point)))
  {
    return false;
  }
  return true;
}

bool
tennis_interfaces__msg__Point3DStamped__copy(
  const tennis_interfaces__msg__Point3DStamped * input,
  tennis_interfaces__msg__Point3DStamped * output)
{
  if (!input || !output) {
    return false;
  }
  // t
  output->t = input->t;
  // point
  if (!geometry_msgs__msg__Point__copy(
      &(input->point), &(output->point)))
  {
    return false;
  }
  return true;
}

tennis_interfaces__msg__Point3DStamped *
tennis_interfaces__msg__Point3DStamped__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__Point3DStamped * msg = (tennis_interfaces__msg__Point3DStamped *)allocator.allocate(sizeof(tennis_interfaces__msg__Point3DStamped), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(tennis_interfaces__msg__Point3DStamped));
  bool success = tennis_interfaces__msg__Point3DStamped__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
tennis_interfaces__msg__Point3DStamped__destroy(tennis_interfaces__msg__Point3DStamped * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    tennis_interfaces__msg__Point3DStamped__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
tennis_interfaces__msg__Point3DStamped__Sequence__init(tennis_interfaces__msg__Point3DStamped__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__Point3DStamped * data = NULL;

  if (size) {
    data = (tennis_interfaces__msg__Point3DStamped *)allocator.zero_allocate(size, sizeof(tennis_interfaces__msg__Point3DStamped), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = tennis_interfaces__msg__Point3DStamped__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        tennis_interfaces__msg__Point3DStamped__fini(&data[i - 1]);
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
tennis_interfaces__msg__Point3DStamped__Sequence__fini(tennis_interfaces__msg__Point3DStamped__Sequence * array)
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
      tennis_interfaces__msg__Point3DStamped__fini(&array->data[i]);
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

tennis_interfaces__msg__Point3DStamped__Sequence *
tennis_interfaces__msg__Point3DStamped__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__Point3DStamped__Sequence * array = (tennis_interfaces__msg__Point3DStamped__Sequence *)allocator.allocate(sizeof(tennis_interfaces__msg__Point3DStamped__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = tennis_interfaces__msg__Point3DStamped__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
tennis_interfaces__msg__Point3DStamped__Sequence__destroy(tennis_interfaces__msg__Point3DStamped__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    tennis_interfaces__msg__Point3DStamped__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
tennis_interfaces__msg__Point3DStamped__Sequence__are_equal(const tennis_interfaces__msg__Point3DStamped__Sequence * lhs, const tennis_interfaces__msg__Point3DStamped__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!tennis_interfaces__msg__Point3DStamped__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
tennis_interfaces__msg__Point3DStamped__Sequence__copy(
  const tennis_interfaces__msg__Point3DStamped__Sequence * input,
  tennis_interfaces__msg__Point3DStamped__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(tennis_interfaces__msg__Point3DStamped);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    tennis_interfaces__msg__Point3DStamped * data =
      (tennis_interfaces__msg__Point3DStamped *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!tennis_interfaces__msg__Point3DStamped__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          tennis_interfaces__msg__Point3DStamped__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!tennis_interfaces__msg__Point3DStamped__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
