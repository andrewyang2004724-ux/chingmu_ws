// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/person_info__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `pos_in_world`
// Member `user_velocity`
// Member `pos_in_robot`
#include "interface/msg/detail/point3_d_stamped__functions.h"
// Member `bbox2d`
#include "interface/msg/detail/ball2_d_info__functions.h"
// Member `pose_keypoints`
// Member `hit_point`
#include "interface/msg/detail/point3_d__functions.h"

bool
interface__msg__PersonInfo__init(interface__msg__PersonInfo * msg)
{
  if (!msg) {
    return false;
  }
  // user_id
  // user_type
  // pos_in_world
  if (!interface__msg__Point3DStamped__init(&msg->pos_in_world)) {
    interface__msg__PersonInfo__fini(msg);
    return false;
  }
  // user_velocity
  if (!interface__msg__Point3DStamped__init(&msg->user_velocity)) {
    interface__msg__PersonInfo__fini(msg);
    return false;
  }
  // pos_in_robot
  if (!interface__msg__Point3DStamped__init(&msg->pos_in_robot)) {
    interface__msg__PersonInfo__fini(msg);
    return false;
  }
  // bbox2d
  if (!interface__msg__Ball2DInfo__init(&msg->bbox2d)) {
    interface__msg__PersonInfo__fini(msg);
    return false;
  }
  // pose_keypoints
  for (size_t i = 0; i < 33; ++i) {
    if (!interface__msg__Point3D__init(&msg->pose_keypoints[i])) {
      interface__msg__PersonInfo__fini(msg);
      return false;
    }
  }
  // hit_point
  if (!interface__msg__Point3D__init(&msg->hit_point)) {
    interface__msg__PersonInfo__fini(msg);
    return false;
  }
  return true;
}

void
interface__msg__PersonInfo__fini(interface__msg__PersonInfo * msg)
{
  if (!msg) {
    return;
  }
  // user_id
  // user_type
  // pos_in_world
  interface__msg__Point3DStamped__fini(&msg->pos_in_world);
  // user_velocity
  interface__msg__Point3DStamped__fini(&msg->user_velocity);
  // pos_in_robot
  interface__msg__Point3DStamped__fini(&msg->pos_in_robot);
  // bbox2d
  interface__msg__Ball2DInfo__fini(&msg->bbox2d);
  // pose_keypoints
  for (size_t i = 0; i < 33; ++i) {
    interface__msg__Point3D__fini(&msg->pose_keypoints[i]);
  }
  // hit_point
  interface__msg__Point3D__fini(&msg->hit_point);
}

bool
interface__msg__PersonInfo__are_equal(const interface__msg__PersonInfo * lhs, const interface__msg__PersonInfo * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // user_id
  if (lhs->user_id != rhs->user_id) {
    return false;
  }
  // user_type
  if (lhs->user_type != rhs->user_type) {
    return false;
  }
  // pos_in_world
  if (!interface__msg__Point3DStamped__are_equal(
      &(lhs->pos_in_world), &(rhs->pos_in_world)))
  {
    return false;
  }
  // user_velocity
  if (!interface__msg__Point3DStamped__are_equal(
      &(lhs->user_velocity), &(rhs->user_velocity)))
  {
    return false;
  }
  // pos_in_robot
  if (!interface__msg__Point3DStamped__are_equal(
      &(lhs->pos_in_robot), &(rhs->pos_in_robot)))
  {
    return false;
  }
  // bbox2d
  if (!interface__msg__Ball2DInfo__are_equal(
      &(lhs->bbox2d), &(rhs->bbox2d)))
  {
    return false;
  }
  // pose_keypoints
  for (size_t i = 0; i < 33; ++i) {
    if (!interface__msg__Point3D__are_equal(
        &(lhs->pose_keypoints[i]), &(rhs->pose_keypoints[i])))
    {
      return false;
    }
  }
  // hit_point
  if (!interface__msg__Point3D__are_equal(
      &(lhs->hit_point), &(rhs->hit_point)))
  {
    return false;
  }
  return true;
}

bool
interface__msg__PersonInfo__copy(
  const interface__msg__PersonInfo * input,
  interface__msg__PersonInfo * output)
{
  if (!input || !output) {
    return false;
  }
  // user_id
  output->user_id = input->user_id;
  // user_type
  output->user_type = input->user_type;
  // pos_in_world
  if (!interface__msg__Point3DStamped__copy(
      &(input->pos_in_world), &(output->pos_in_world)))
  {
    return false;
  }
  // user_velocity
  if (!interface__msg__Point3DStamped__copy(
      &(input->user_velocity), &(output->user_velocity)))
  {
    return false;
  }
  // pos_in_robot
  if (!interface__msg__Point3DStamped__copy(
      &(input->pos_in_robot), &(output->pos_in_robot)))
  {
    return false;
  }
  // bbox2d
  if (!interface__msg__Ball2DInfo__copy(
      &(input->bbox2d), &(output->bbox2d)))
  {
    return false;
  }
  // pose_keypoints
  for (size_t i = 0; i < 33; ++i) {
    if (!interface__msg__Point3D__copy(
        &(input->pose_keypoints[i]), &(output->pose_keypoints[i])))
    {
      return false;
    }
  }
  // hit_point
  if (!interface__msg__Point3D__copy(
      &(input->hit_point), &(output->hit_point)))
  {
    return false;
  }
  return true;
}

interface__msg__PersonInfo *
interface__msg__PersonInfo__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__PersonInfo * msg = (interface__msg__PersonInfo *)allocator.allocate(sizeof(interface__msg__PersonInfo), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__PersonInfo));
  bool success = interface__msg__PersonInfo__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__PersonInfo__destroy(interface__msg__PersonInfo * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__PersonInfo__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__PersonInfo__Sequence__init(interface__msg__PersonInfo__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__PersonInfo * data = NULL;

  if (size) {
    data = (interface__msg__PersonInfo *)allocator.zero_allocate(size, sizeof(interface__msg__PersonInfo), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__PersonInfo__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__PersonInfo__fini(&data[i - 1]);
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
interface__msg__PersonInfo__Sequence__fini(interface__msg__PersonInfo__Sequence * array)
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
      interface__msg__PersonInfo__fini(&array->data[i]);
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

interface__msg__PersonInfo__Sequence *
interface__msg__PersonInfo__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__PersonInfo__Sequence * array = (interface__msg__PersonInfo__Sequence *)allocator.allocate(sizeof(interface__msg__PersonInfo__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__PersonInfo__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__PersonInfo__Sequence__destroy(interface__msg__PersonInfo__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__PersonInfo__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__PersonInfo__Sequence__are_equal(const interface__msg__PersonInfo__Sequence * lhs, const interface__msg__PersonInfo__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__PersonInfo__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__PersonInfo__Sequence__copy(
  const interface__msg__PersonInfo__Sequence * input,
  interface__msg__PersonInfo__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__PersonInfo);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__PersonInfo * data =
      (interface__msg__PersonInfo *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__PersonInfo__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__PersonInfo__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__PersonInfo__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
