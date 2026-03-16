// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice
#include "tennis_interfaces/msg/detail/ball_predictions_info__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `robot_pose`
#include "geometry_msgs/msg/detail/pose__functions.h"
// Member `before_bounce_point`
// Member `after_bounce_point_up`
// Member `after_bounce_point_down`
// Member `on_ground_point`
// Member `bev_point`
#include "tennis_interfaces/msg/detail/ball_receive_point__functions.h"
// Member `position_points_in_robot_frame`
// Member `position_points_in_world_frame`
#include "tennis_interfaces/msg/detail/ball_trajectory_points__functions.h"
// Member `velocity_current`
// Member `velocity_average`
// Member `over_net_point`
// Member `rotation_current`
#include "tennis_interfaces/msg/detail/point3_d_stamped__functions.h"

bool
tennis_interfaces__msg__BallPredictionsInfo__init(tennis_interfaces__msg__BallPredictionsInfo * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // traj_id
  msg->traj_id = 0ul;
  // traj_type
  msg->traj_type = 0ul;
  // init_time_stamp
  msg->init_time_stamp = 0.0l;
  // last_time_stamp
  msg->last_time_stamp = 0.0l;
  // robot_pose
  if (!geometry_msgs__msg__Pose__init(&msg->robot_pose)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // before_bounce_point
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__init(&msg->before_bounce_point[i])) {
      tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
      return false;
    }
  }
  // after_bounce_point_up
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__init(&msg->after_bounce_point_up[i])) {
      tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
      return false;
    }
  }
  // after_bounce_point_down
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__init(&msg->after_bounce_point_down[i])) {
      tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
      return false;
    }
  }
  // on_ground_point
  if (!tennis_interfaces__msg__BallReceivePoint__init(&msg->on_ground_point)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // bev_point
  if (!tennis_interfaces__msg__BallReceivePoint__init(&msg->bev_point)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // position_points_in_robot_frame
  if (!tennis_interfaces__msg__BallTrajectoryPoints__init(&msg->position_points_in_robot_frame)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // position_points_in_world_frame
  if (!tennis_interfaces__msg__BallTrajectoryPoints__init(&msg->position_points_in_world_frame)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // velocity_current
  if (!tennis_interfaces__msg__Point3DStamped__init(&msg->velocity_current)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // velocity_average
  if (!tennis_interfaces__msg__Point3DStamped__init(&msg->velocity_average)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // over_net_point
  if (!tennis_interfaces__msg__Point3DStamped__init(&msg->over_net_point)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // rotation_current
  if (!tennis_interfaces__msg__Point3DStamped__init(&msg->rotation_current)) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
    return false;
  }
  // rotation_type
  msg->rotation_type = 0ul;
  // rotation_speed
  msg->rotation_speed = 0.0f;
  // hit_type
  msg->hit_type = 0ul;
  return true;
}

void
tennis_interfaces__msg__BallPredictionsInfo__fini(tennis_interfaces__msg__BallPredictionsInfo * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // traj_id
  // traj_type
  // init_time_stamp
  // last_time_stamp
  // robot_pose
  geometry_msgs__msg__Pose__fini(&msg->robot_pose);
  // before_bounce_point
  for (size_t i = 0; i < 3; ++i) {
    tennis_interfaces__msg__BallReceivePoint__fini(&msg->before_bounce_point[i]);
  }
  // after_bounce_point_up
  for (size_t i = 0; i < 3; ++i) {
    tennis_interfaces__msg__BallReceivePoint__fini(&msg->after_bounce_point_up[i]);
  }
  // after_bounce_point_down
  for (size_t i = 0; i < 3; ++i) {
    tennis_interfaces__msg__BallReceivePoint__fini(&msg->after_bounce_point_down[i]);
  }
  // on_ground_point
  tennis_interfaces__msg__BallReceivePoint__fini(&msg->on_ground_point);
  // bev_point
  tennis_interfaces__msg__BallReceivePoint__fini(&msg->bev_point);
  // position_points_in_robot_frame
  tennis_interfaces__msg__BallTrajectoryPoints__fini(&msg->position_points_in_robot_frame);
  // position_points_in_world_frame
  tennis_interfaces__msg__BallTrajectoryPoints__fini(&msg->position_points_in_world_frame);
  // velocity_current
  tennis_interfaces__msg__Point3DStamped__fini(&msg->velocity_current);
  // velocity_average
  tennis_interfaces__msg__Point3DStamped__fini(&msg->velocity_average);
  // over_net_point
  tennis_interfaces__msg__Point3DStamped__fini(&msg->over_net_point);
  // rotation_current
  tennis_interfaces__msg__Point3DStamped__fini(&msg->rotation_current);
  // rotation_type
  // rotation_speed
  // hit_type
}

bool
tennis_interfaces__msg__BallPredictionsInfo__are_equal(const tennis_interfaces__msg__BallPredictionsInfo * lhs, const tennis_interfaces__msg__BallPredictionsInfo * rhs)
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
  // traj_id
  if (lhs->traj_id != rhs->traj_id) {
    return false;
  }
  // traj_type
  if (lhs->traj_type != rhs->traj_type) {
    return false;
  }
  // init_time_stamp
  if (lhs->init_time_stamp != rhs->init_time_stamp) {
    return false;
  }
  // last_time_stamp
  if (lhs->last_time_stamp != rhs->last_time_stamp) {
    return false;
  }
  // robot_pose
  if (!geometry_msgs__msg__Pose__are_equal(
      &(lhs->robot_pose), &(rhs->robot_pose)))
  {
    return false;
  }
  // before_bounce_point
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__are_equal(
        &(lhs->before_bounce_point[i]), &(rhs->before_bounce_point[i])))
    {
      return false;
    }
  }
  // after_bounce_point_up
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__are_equal(
        &(lhs->after_bounce_point_up[i]), &(rhs->after_bounce_point_up[i])))
    {
      return false;
    }
  }
  // after_bounce_point_down
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__are_equal(
        &(lhs->after_bounce_point_down[i]), &(rhs->after_bounce_point_down[i])))
    {
      return false;
    }
  }
  // on_ground_point
  if (!tennis_interfaces__msg__BallReceivePoint__are_equal(
      &(lhs->on_ground_point), &(rhs->on_ground_point)))
  {
    return false;
  }
  // bev_point
  if (!tennis_interfaces__msg__BallReceivePoint__are_equal(
      &(lhs->bev_point), &(rhs->bev_point)))
  {
    return false;
  }
  // position_points_in_robot_frame
  if (!tennis_interfaces__msg__BallTrajectoryPoints__are_equal(
      &(lhs->position_points_in_robot_frame), &(rhs->position_points_in_robot_frame)))
  {
    return false;
  }
  // position_points_in_world_frame
  if (!tennis_interfaces__msg__BallTrajectoryPoints__are_equal(
      &(lhs->position_points_in_world_frame), &(rhs->position_points_in_world_frame)))
  {
    return false;
  }
  // velocity_current
  if (!tennis_interfaces__msg__Point3DStamped__are_equal(
      &(lhs->velocity_current), &(rhs->velocity_current)))
  {
    return false;
  }
  // velocity_average
  if (!tennis_interfaces__msg__Point3DStamped__are_equal(
      &(lhs->velocity_average), &(rhs->velocity_average)))
  {
    return false;
  }
  // over_net_point
  if (!tennis_interfaces__msg__Point3DStamped__are_equal(
      &(lhs->over_net_point), &(rhs->over_net_point)))
  {
    return false;
  }
  // rotation_current
  if (!tennis_interfaces__msg__Point3DStamped__are_equal(
      &(lhs->rotation_current), &(rhs->rotation_current)))
  {
    return false;
  }
  // rotation_type
  if (lhs->rotation_type != rhs->rotation_type) {
    return false;
  }
  // rotation_speed
  if (lhs->rotation_speed != rhs->rotation_speed) {
    return false;
  }
  // hit_type
  if (lhs->hit_type != rhs->hit_type) {
    return false;
  }
  return true;
}

bool
tennis_interfaces__msg__BallPredictionsInfo__copy(
  const tennis_interfaces__msg__BallPredictionsInfo * input,
  tennis_interfaces__msg__BallPredictionsInfo * output)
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
  // traj_id
  output->traj_id = input->traj_id;
  // traj_type
  output->traj_type = input->traj_type;
  // init_time_stamp
  output->init_time_stamp = input->init_time_stamp;
  // last_time_stamp
  output->last_time_stamp = input->last_time_stamp;
  // robot_pose
  if (!geometry_msgs__msg__Pose__copy(
      &(input->robot_pose), &(output->robot_pose)))
  {
    return false;
  }
  // before_bounce_point
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__copy(
        &(input->before_bounce_point[i]), &(output->before_bounce_point[i])))
    {
      return false;
    }
  }
  // after_bounce_point_up
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__copy(
        &(input->after_bounce_point_up[i]), &(output->after_bounce_point_up[i])))
    {
      return false;
    }
  }
  // after_bounce_point_down
  for (size_t i = 0; i < 3; ++i) {
    if (!tennis_interfaces__msg__BallReceivePoint__copy(
        &(input->after_bounce_point_down[i]), &(output->after_bounce_point_down[i])))
    {
      return false;
    }
  }
  // on_ground_point
  if (!tennis_interfaces__msg__BallReceivePoint__copy(
      &(input->on_ground_point), &(output->on_ground_point)))
  {
    return false;
  }
  // bev_point
  if (!tennis_interfaces__msg__BallReceivePoint__copy(
      &(input->bev_point), &(output->bev_point)))
  {
    return false;
  }
  // position_points_in_robot_frame
  if (!tennis_interfaces__msg__BallTrajectoryPoints__copy(
      &(input->position_points_in_robot_frame), &(output->position_points_in_robot_frame)))
  {
    return false;
  }
  // position_points_in_world_frame
  if (!tennis_interfaces__msg__BallTrajectoryPoints__copy(
      &(input->position_points_in_world_frame), &(output->position_points_in_world_frame)))
  {
    return false;
  }
  // velocity_current
  if (!tennis_interfaces__msg__Point3DStamped__copy(
      &(input->velocity_current), &(output->velocity_current)))
  {
    return false;
  }
  // velocity_average
  if (!tennis_interfaces__msg__Point3DStamped__copy(
      &(input->velocity_average), &(output->velocity_average)))
  {
    return false;
  }
  // over_net_point
  if (!tennis_interfaces__msg__Point3DStamped__copy(
      &(input->over_net_point), &(output->over_net_point)))
  {
    return false;
  }
  // rotation_current
  if (!tennis_interfaces__msg__Point3DStamped__copy(
      &(input->rotation_current), &(output->rotation_current)))
  {
    return false;
  }
  // rotation_type
  output->rotation_type = input->rotation_type;
  // rotation_speed
  output->rotation_speed = input->rotation_speed;
  // hit_type
  output->hit_type = input->hit_type;
  return true;
}

tennis_interfaces__msg__BallPredictionsInfo *
tennis_interfaces__msg__BallPredictionsInfo__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__BallPredictionsInfo * msg = (tennis_interfaces__msg__BallPredictionsInfo *)allocator.allocate(sizeof(tennis_interfaces__msg__BallPredictionsInfo), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(tennis_interfaces__msg__BallPredictionsInfo));
  bool success = tennis_interfaces__msg__BallPredictionsInfo__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
tennis_interfaces__msg__BallPredictionsInfo__destroy(tennis_interfaces__msg__BallPredictionsInfo * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    tennis_interfaces__msg__BallPredictionsInfo__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
tennis_interfaces__msg__BallPredictionsInfo__Sequence__init(tennis_interfaces__msg__BallPredictionsInfo__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__BallPredictionsInfo * data = NULL;

  if (size) {
    data = (tennis_interfaces__msg__BallPredictionsInfo *)allocator.zero_allocate(size, sizeof(tennis_interfaces__msg__BallPredictionsInfo), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = tennis_interfaces__msg__BallPredictionsInfo__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        tennis_interfaces__msg__BallPredictionsInfo__fini(&data[i - 1]);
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
tennis_interfaces__msg__BallPredictionsInfo__Sequence__fini(tennis_interfaces__msg__BallPredictionsInfo__Sequence * array)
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
      tennis_interfaces__msg__BallPredictionsInfo__fini(&array->data[i]);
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

tennis_interfaces__msg__BallPredictionsInfo__Sequence *
tennis_interfaces__msg__BallPredictionsInfo__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  tennis_interfaces__msg__BallPredictionsInfo__Sequence * array = (tennis_interfaces__msg__BallPredictionsInfo__Sequence *)allocator.allocate(sizeof(tennis_interfaces__msg__BallPredictionsInfo__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = tennis_interfaces__msg__BallPredictionsInfo__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
tennis_interfaces__msg__BallPredictionsInfo__Sequence__destroy(tennis_interfaces__msg__BallPredictionsInfo__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    tennis_interfaces__msg__BallPredictionsInfo__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
tennis_interfaces__msg__BallPredictionsInfo__Sequence__are_equal(const tennis_interfaces__msg__BallPredictionsInfo__Sequence * lhs, const tennis_interfaces__msg__BallPredictionsInfo__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!tennis_interfaces__msg__BallPredictionsInfo__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
tennis_interfaces__msg__BallPredictionsInfo__Sequence__copy(
  const tennis_interfaces__msg__BallPredictionsInfo__Sequence * input,
  tennis_interfaces__msg__BallPredictionsInfo__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(tennis_interfaces__msg__BallPredictionsInfo);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    tennis_interfaces__msg__BallPredictionsInfo * data =
      (tennis_interfaces__msg__BallPredictionsInfo *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!tennis_interfaces__msg__BallPredictionsInfo__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          tennis_interfaces__msg__BallPredictionsInfo__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!tennis_interfaces__msg__BallPredictionsInfo__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
