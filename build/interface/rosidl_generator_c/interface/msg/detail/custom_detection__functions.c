// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from interface:msg/CustomDetection.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/custom_detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `detection3d`
#include "vision_msgs/msg/detail/detection3_d__functions.h"
// Member `source_cloud`
#include "sensor_msgs/msg/detail/point_cloud2__functions.h"
// Member `bbox2d`
#include "interface/msg/detail/bounding2_d__functions.h"
// Member `grasp_poses`
#include "interface/msg/detail/grasp_pose__functions.h"

bool
interface__msg__CustomDetection__init(interface__msg__CustomDetection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    interface__msg__CustomDetection__fini(msg);
    return false;
  }
  // detection3d
  if (!vision_msgs__msg__Detection3D__init(&msg->detection3d)) {
    interface__msg__CustomDetection__fini(msg);
    return false;
  }
  // source_cloud
  if (!sensor_msgs__msg__PointCloud2__init(&msg->source_cloud)) {
    interface__msg__CustomDetection__fini(msg);
    return false;
  }
  // bbox2d
  if (!interface__msg__Bounding2D__init(&msg->bbox2d)) {
    interface__msg__CustomDetection__fini(msg);
    return false;
  }
  // grasp_poses
  if (!interface__msg__GraspPose__Sequence__init(&msg->grasp_poses, 0)) {
    interface__msg__CustomDetection__fini(msg);
    return false;
  }
  return true;
}

void
interface__msg__CustomDetection__fini(interface__msg__CustomDetection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // detection3d
  vision_msgs__msg__Detection3D__fini(&msg->detection3d);
  // source_cloud
  sensor_msgs__msg__PointCloud2__fini(&msg->source_cloud);
  // bbox2d
  interface__msg__Bounding2D__fini(&msg->bbox2d);
  // grasp_poses
  interface__msg__GraspPose__Sequence__fini(&msg->grasp_poses);
}

bool
interface__msg__CustomDetection__are_equal(const interface__msg__CustomDetection * lhs, const interface__msg__CustomDetection * rhs)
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
  // detection3d
  if (!vision_msgs__msg__Detection3D__are_equal(
      &(lhs->detection3d), &(rhs->detection3d)))
  {
    return false;
  }
  // source_cloud
  if (!sensor_msgs__msg__PointCloud2__are_equal(
      &(lhs->source_cloud), &(rhs->source_cloud)))
  {
    return false;
  }
  // bbox2d
  if (!interface__msg__Bounding2D__are_equal(
      &(lhs->bbox2d), &(rhs->bbox2d)))
  {
    return false;
  }
  // grasp_poses
  if (!interface__msg__GraspPose__Sequence__are_equal(
      &(lhs->grasp_poses), &(rhs->grasp_poses)))
  {
    return false;
  }
  return true;
}

bool
interface__msg__CustomDetection__copy(
  const interface__msg__CustomDetection * input,
  interface__msg__CustomDetection * output)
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
  // detection3d
  if (!vision_msgs__msg__Detection3D__copy(
      &(input->detection3d), &(output->detection3d)))
  {
    return false;
  }
  // source_cloud
  if (!sensor_msgs__msg__PointCloud2__copy(
      &(input->source_cloud), &(output->source_cloud)))
  {
    return false;
  }
  // bbox2d
  if (!interface__msg__Bounding2D__copy(
      &(input->bbox2d), &(output->bbox2d)))
  {
    return false;
  }
  // grasp_poses
  if (!interface__msg__GraspPose__Sequence__copy(
      &(input->grasp_poses), &(output->grasp_poses)))
  {
    return false;
  }
  return true;
}

interface__msg__CustomDetection *
interface__msg__CustomDetection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__CustomDetection * msg = (interface__msg__CustomDetection *)allocator.allocate(sizeof(interface__msg__CustomDetection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(interface__msg__CustomDetection));
  bool success = interface__msg__CustomDetection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
interface__msg__CustomDetection__destroy(interface__msg__CustomDetection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    interface__msg__CustomDetection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
interface__msg__CustomDetection__Sequence__init(interface__msg__CustomDetection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__CustomDetection * data = NULL;

  if (size) {
    data = (interface__msg__CustomDetection *)allocator.zero_allocate(size, sizeof(interface__msg__CustomDetection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = interface__msg__CustomDetection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        interface__msg__CustomDetection__fini(&data[i - 1]);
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
interface__msg__CustomDetection__Sequence__fini(interface__msg__CustomDetection__Sequence * array)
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
      interface__msg__CustomDetection__fini(&array->data[i]);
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

interface__msg__CustomDetection__Sequence *
interface__msg__CustomDetection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  interface__msg__CustomDetection__Sequence * array = (interface__msg__CustomDetection__Sequence *)allocator.allocate(sizeof(interface__msg__CustomDetection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = interface__msg__CustomDetection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
interface__msg__CustomDetection__Sequence__destroy(interface__msg__CustomDetection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    interface__msg__CustomDetection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
interface__msg__CustomDetection__Sequence__are_equal(const interface__msg__CustomDetection__Sequence * lhs, const interface__msg__CustomDetection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!interface__msg__CustomDetection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
interface__msg__CustomDetection__Sequence__copy(
  const interface__msg__CustomDetection__Sequence * input,
  interface__msg__CustomDetection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(interface__msg__CustomDetection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    interface__msg__CustomDetection * data =
      (interface__msg__CustomDetection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!interface__msg__CustomDetection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          interface__msg__CustomDetection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!interface__msg__CustomDetection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
