// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/PersonInfos.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/person_infos__struct.hpp"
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

void PersonInfos_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::PersonInfos(_init);
}

void PersonInfos_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::PersonInfos *>(message_memory);
  typed_message->~PersonInfos();
}

size_t size_function__PersonInfos__person_infos(const void * untyped_member)
{
  (void)untyped_member;
  return 10;
}

const void * get_const_function__PersonInfos__person_infos(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<interface::msg::PersonInfo, 10> *>(untyped_member);
  return &member[index];
}

void * get_function__PersonInfos__person_infos(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<interface::msg::PersonInfo, 10> *>(untyped_member);
  return &member[index];
}

void fetch_function__PersonInfos__person_infos(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::PersonInfo *>(
    get_const_function__PersonInfos__person_infos(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::PersonInfo *>(untyped_value);
  value = item;
}

void assign_function__PersonInfos__person_infos(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::PersonInfo *>(
    get_function__PersonInfos__person_infos(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::PersonInfo *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PersonInfos_message_member_array[4] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::PersonInfos, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "time_stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::PersonInfos, time_stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "person_num",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::PersonInfos, person_num),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "person_infos",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::PersonInfo>(),  // members of sub message
    true,  // is array
    10,  // array size
    false,  // is upper bound
    offsetof(interface::msg::PersonInfos, person_infos),  // bytes offset in struct
    nullptr,  // default value
    size_function__PersonInfos__person_infos,  // size() function pointer
    get_const_function__PersonInfos__person_infos,  // get_const(index) function pointer
    get_function__PersonInfos__person_infos,  // get(index) function pointer
    fetch_function__PersonInfos__person_infos,  // fetch(index, &value) function pointer
    assign_function__PersonInfos__person_infos,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PersonInfos_message_members = {
  "interface::msg",  // message namespace
  "PersonInfos",  // message name
  4,  // number of fields
  sizeof(interface::msg::PersonInfos),
  PersonInfos_message_member_array,  // message members
  PersonInfos_init_function,  // function to initialize message memory (memory has to be allocated)
  PersonInfos_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PersonInfos_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PersonInfos_message_members,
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
get_message_type_support_handle<interface::msg::PersonInfos>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::PersonInfos_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, PersonInfos)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::PersonInfos_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
