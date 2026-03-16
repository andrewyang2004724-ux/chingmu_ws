// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/TaskRequestMan.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/task_request_man__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace interface
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void TaskRequestMan_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::TaskRequestMan(_init);
}

void TaskRequestMan_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::TaskRequestMan *>(message_memory);
  typed_message->~TaskRequestMan();
}

size_t size_function__TaskRequestMan__target_object(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<interface::msg::TaskParam> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TaskRequestMan__target_object(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<interface::msg::TaskParam> *>(untyped_member);
  return &member[index];
}

void * get_function__TaskRequestMan__target_object(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<interface::msg::TaskParam> *>(untyped_member);
  return &member[index];
}

void fetch_function__TaskRequestMan__target_object(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::TaskParam *>(
    get_const_function__TaskRequestMan__target_object(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::TaskParam *>(untyped_value);
  value = item;
}

void assign_function__TaskRequestMan__target_object(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::TaskParam *>(
    get_function__TaskRequestMan__target_object(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::TaskParam *>(untyped_value);
  item = value;
}

void resize_function__TaskRequestMan__target_object(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<interface::msg::TaskParam> *>(untyped_member);
  member->resize(size);
}

size_t size_function__TaskRequestMan__target_place(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<interface::msg::TaskParam> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TaskRequestMan__target_place(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<interface::msg::TaskParam> *>(untyped_member);
  return &member[index];
}

void * get_function__TaskRequestMan__target_place(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<interface::msg::TaskParam> *>(untyped_member);
  return &member[index];
}

void fetch_function__TaskRequestMan__target_place(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::TaskParam *>(
    get_const_function__TaskRequestMan__target_place(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::TaskParam *>(untyped_value);
  value = item;
}

void assign_function__TaskRequestMan__target_place(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::TaskParam *>(
    get_function__TaskRequestMan__target_place(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::TaskParam *>(untyped_value);
  item = value;
}

void resize_function__TaskRequestMan__target_place(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<interface::msg::TaskParam> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TaskRequestMan_message_member_array[7] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "control_seq",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, control_seq),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "control_enable",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, control_enable),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "control_name",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::String>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, control_name),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "target_pose",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Pose>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, target_pose),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "target_object",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::TaskParam>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, target_object),  // bytes offset in struct
    nullptr,  // default value
    size_function__TaskRequestMan__target_object,  // size() function pointer
    get_const_function__TaskRequestMan__target_object,  // get_const(index) function pointer
    get_function__TaskRequestMan__target_object,  // get(index) function pointer
    fetch_function__TaskRequestMan__target_object,  // fetch(index, &value) function pointer
    assign_function__TaskRequestMan__target_object,  // assign(index, value) function pointer
    resize_function__TaskRequestMan__target_object  // resize(index) function pointer
  },
  {
    "target_place",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::TaskParam>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::TaskRequestMan, target_place),  // bytes offset in struct
    nullptr,  // default value
    size_function__TaskRequestMan__target_place,  // size() function pointer
    get_const_function__TaskRequestMan__target_place,  // get_const(index) function pointer
    get_function__TaskRequestMan__target_place,  // get(index) function pointer
    fetch_function__TaskRequestMan__target_place,  // fetch(index, &value) function pointer
    assign_function__TaskRequestMan__target_place,  // assign(index, value) function pointer
    resize_function__TaskRequestMan__target_place  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TaskRequestMan_message_members = {
  "interface::msg",  // message namespace
  "TaskRequestMan",  // message name
  7,  // number of fields
  sizeof(interface::msg::TaskRequestMan),
  TaskRequestMan_message_member_array,  // message members
  TaskRequestMan_init_function,  // function to initialize message memory (memory has to be allocated)
  TaskRequestMan_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TaskRequestMan_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TaskRequestMan_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace interface


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<interface::msg::TaskRequestMan>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::TaskRequestMan_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, TaskRequestMan)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::TaskRequestMan_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
