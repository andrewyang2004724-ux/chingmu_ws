// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/PersonInfos.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/person_infos__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/person_infos__functions.h"
#include "interface/msg/detail/person_infos__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `person_infos`
#include "interface/msg/person_info.h"
// Member `person_infos`
#include "interface/msg/detail/person_info__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__PersonInfos__init(message_memory);
}

void interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_fini_function(void * message_memory)
{
  interface__msg__PersonInfos__fini(message_memory);
}

size_t interface__msg__PersonInfos__rosidl_typesupport_introspection_c__size_function__PersonInfos__person_infos(
  const void * untyped_member)
{
  (void)untyped_member;
  return 10;
}

const void * interface__msg__PersonInfos__rosidl_typesupport_introspection_c__get_const_function__PersonInfos__person_infos(
  const void * untyped_member, size_t index)
{
  const interface__msg__PersonInfo * member =
    (const interface__msg__PersonInfo *)(untyped_member);
  return &member[index];
}

void * interface__msg__PersonInfos__rosidl_typesupport_introspection_c__get_function__PersonInfos__person_infos(
  void * untyped_member, size_t index)
{
  interface__msg__PersonInfo * member =
    (interface__msg__PersonInfo *)(untyped_member);
  return &member[index];
}

void interface__msg__PersonInfos__rosidl_typesupport_introspection_c__fetch_function__PersonInfos__person_infos(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__PersonInfo * item =
    ((const interface__msg__PersonInfo *)
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__get_const_function__PersonInfos__person_infos(untyped_member, index));
  interface__msg__PersonInfo * value =
    (interface__msg__PersonInfo *)(untyped_value);
  *value = *item;
}

void interface__msg__PersonInfos__rosidl_typesupport_introspection_c__assign_function__PersonInfos__person_infos(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__PersonInfo * item =
    ((interface__msg__PersonInfo *)
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__get_function__PersonInfos__person_infos(untyped_member, index));
  const interface__msg__PersonInfo * value =
    (const interface__msg__PersonInfo *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__PersonInfos, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "time_stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__PersonInfos, time_stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "person_num",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__PersonInfos, person_num),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "person_infos",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    10,  // array size
    false,  // is upper bound
    offsetof(interface__msg__PersonInfos, person_infos),  // bytes offset in struct
    NULL,  // default value
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__size_function__PersonInfos__person_infos,  // size() function pointer
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__get_const_function__PersonInfos__person_infos,  // get_const(index) function pointer
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__get_function__PersonInfos__person_infos,  // get(index) function pointer
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__fetch_function__PersonInfos__person_infos,  // fetch(index, &value) function pointer
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__assign_function__PersonInfos__person_infos,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_members = {
  "interface__msg",  // message namespace
  "PersonInfos",  // message name
  4,  // number of fields
  sizeof(interface__msg__PersonInfos),
  interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_member_array,  // message members
  interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_type_support_handle = {
  0,
  &interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, PersonInfos)() {
  interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, PersonInfo)();
  if (!interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_type_support_handle.typesupport_identifier) {
    interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__PersonInfos__rosidl_typesupport_introspection_c__PersonInfos_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
