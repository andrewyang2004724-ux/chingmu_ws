// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/control_command__struct.hpp"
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

void ControlCommand_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::ControlCommand(_init);
}

void ControlCommand_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::ControlCommand *>(message_memory);
  typed_message->~ControlCommand();
}

size_t size_function__ControlCommand__wheel_cmds(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<interface::msg::MotorCmd> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ControlCommand__wheel_cmds(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<interface::msg::MotorCmd> *>(untyped_member);
  return &member[index];
}

void * get_function__ControlCommand__wheel_cmds(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<interface::msg::MotorCmd> *>(untyped_member);
  return &member[index];
}

void fetch_function__ControlCommand__wheel_cmds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::MotorCmd *>(
    get_const_function__ControlCommand__wheel_cmds(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::MotorCmd *>(untyped_value);
  value = item;
}

void assign_function__ControlCommand__wheel_cmds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::MotorCmd *>(
    get_function__ControlCommand__wheel_cmds(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::MotorCmd *>(untyped_value);
  item = value;
}

void resize_function__ControlCommand__wheel_cmds(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<interface::msg::MotorCmd> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ControlCommand__actuator_cmds(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<interface::msg::ActuatorCmd> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ControlCommand__actuator_cmds(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<interface::msg::ActuatorCmd> *>(untyped_member);
  return &member[index];
}

void * get_function__ControlCommand__actuator_cmds(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<interface::msg::ActuatorCmd> *>(untyped_member);
  return &member[index];
}

void fetch_function__ControlCommand__actuator_cmds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::ActuatorCmd *>(
    get_const_function__ControlCommand__actuator_cmds(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::ActuatorCmd *>(untyped_value);
  value = item;
}

void assign_function__ControlCommand__actuator_cmds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::ActuatorCmd *>(
    get_function__ControlCommand__actuator_cmds(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::ActuatorCmd *>(untyped_value);
  item = value;
}

void resize_function__ControlCommand__actuator_cmds(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<interface::msg::ActuatorCmd> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ControlCommand_message_member_array[6] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ControlCommand, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "control_mode",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ControlCommand, control_mode),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "chassis_cmd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::ChassisVelocityCmd>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ControlCommand, chassis_cmd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "wheel_cmds",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::MotorCmd>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ControlCommand, wheel_cmds),  // bytes offset in struct
    nullptr,  // default value
    size_function__ControlCommand__wheel_cmds,  // size() function pointer
    get_const_function__ControlCommand__wheel_cmds,  // get_const(index) function pointer
    get_function__ControlCommand__wheel_cmds,  // get(index) function pointer
    fetch_function__ControlCommand__wheel_cmds,  // fetch(index, &value) function pointer
    assign_function__ControlCommand__wheel_cmds,  // assign(index, value) function pointer
    resize_function__ControlCommand__wheel_cmds  // resize(index) function pointer
  },
  {
    "actuator_cmds",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::ActuatorCmd>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ControlCommand, actuator_cmds),  // bytes offset in struct
    nullptr,  // default value
    size_function__ControlCommand__actuator_cmds,  // size() function pointer
    get_const_function__ControlCommand__actuator_cmds,  // get_const(index) function pointer
    get_function__ControlCommand__actuator_cmds,  // get(index) function pointer
    fetch_function__ControlCommand__actuator_cmds,  // fetch(index, &value) function pointer
    assign_function__ControlCommand__actuator_cmds,  // assign(index, value) function pointer
    resize_function__ControlCommand__actuator_cmds  // resize(index) function pointer
  },
  {
    "free_mode_active",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ControlCommand, free_mode_active),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ControlCommand_message_members = {
  "interface::msg",  // message namespace
  "ControlCommand",  // message name
  6,  // number of fields
  sizeof(interface::msg::ControlCommand),
  ControlCommand_message_member_array,  // message members
  ControlCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  ControlCommand_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ControlCommand_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ControlCommand_message_members,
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
get_message_type_support_handle<interface::msg::ControlCommand>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::ControlCommand_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, ControlCommand)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::ControlCommand_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
