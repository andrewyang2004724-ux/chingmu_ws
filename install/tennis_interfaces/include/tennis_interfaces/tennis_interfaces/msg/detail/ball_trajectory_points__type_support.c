// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from tennis_interfaces:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "tennis_interfaces/msg/detail/ball_trajectory_points__rosidl_typesupport_introspection_c.h"
#include "tennis_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "tennis_interfaces/msg/detail/ball_trajectory_points__functions.h"
#include "tennis_interfaces/msg/detail/ball_trajectory_points__struct.h"


// Include directives for member types
// Member `points`
#include "tennis_interfaces/msg/point3_d_stamped.h"
// Member `points`
#include "tennis_interfaces/msg/detail/point3_d_stamped__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  tennis_interfaces__msg__BallTrajectoryPoints__init(message_memory);
}

void tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_fini_function(void * message_memory)
{
  tennis_interfaces__msg__BallTrajectoryPoints__fini(message_memory);
}

size_t tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__size_function__BallTrajectoryPoints__points(
  const void * untyped_member)
{
  const tennis_interfaces__msg__Point3DStamped__Sequence * member =
    (const tennis_interfaces__msg__Point3DStamped__Sequence *)(untyped_member);
  return member->size;
}

const void * tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__points(
  const void * untyped_member, size_t index)
{
  const tennis_interfaces__msg__Point3DStamped__Sequence * member =
    (const tennis_interfaces__msg__Point3DStamped__Sequence *)(untyped_member);
  return &member->data[index];
}

void * tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__points(
  void * untyped_member, size_t index)
{
  tennis_interfaces__msg__Point3DStamped__Sequence * member =
    (tennis_interfaces__msg__Point3DStamped__Sequence *)(untyped_member);
  return &member->data[index];
}

void tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__fetch_function__BallTrajectoryPoints__points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const tennis_interfaces__msg__Point3DStamped * item =
    ((const tennis_interfaces__msg__Point3DStamped *)
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__points(untyped_member, index));
  tennis_interfaces__msg__Point3DStamped * value =
    (tennis_interfaces__msg__Point3DStamped *)(untyped_value);
  *value = *item;
}

void tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__assign_function__BallTrajectoryPoints__points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  tennis_interfaces__msg__Point3DStamped * item =
    ((tennis_interfaces__msg__Point3DStamped *)
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__points(untyped_member, index));
  const tennis_interfaces__msg__Point3DStamped * value =
    (const tennis_interfaces__msg__Point3DStamped *)(untyped_value);
  *item = *value;
}

bool tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__resize_function__BallTrajectoryPoints__points(
  void * untyped_member, size_t size)
{
  tennis_interfaces__msg__Point3DStamped__Sequence * member =
    (tennis_interfaces__msg__Point3DStamped__Sequence *)(untyped_member);
  tennis_interfaces__msg__Point3DStamped__Sequence__fini(member);
  return tennis_interfaces__msg__Point3DStamped__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array[1] = {
  {
    "points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallTrajectoryPoints, points),  // bytes offset in struct
    NULL,  // default value
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__size_function__BallTrajectoryPoints__points,  // size() function pointer
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__points,  // get_const(index) function pointer
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__points,  // get(index) function pointer
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__fetch_function__BallTrajectoryPoints__points,  // fetch(index, &value) function pointer
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__assign_function__BallTrajectoryPoints__points,  // assign(index, value) function pointer
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__resize_function__BallTrajectoryPoints__points  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_members = {
  "tennis_interfaces__msg",  // message namespace
  "BallTrajectoryPoints",  // message name
  1,  // number of fields
  sizeof(tennis_interfaces__msg__BallTrajectoryPoints),
  tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array,  // message members
  tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_init_function,  // function to initialize message memory (memory has to be allocated)
  tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle = {
  0,
  &tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_tennis_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallTrajectoryPoints)() {
  tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, Point3DStamped)();
  if (!tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle.typesupport_identifier) {
    tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &tennis_interfaces__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
