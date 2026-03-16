// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace tennis_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void Point3DStamped_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) tennis_interfaces::msg::Point3DStamped(_init);
}

void Point3DStamped_fini_function(void * message_memory)
{
  auto typed_message = static_cast<tennis_interfaces::msg::Point3DStamped *>(message_memory);
  typed_message->~Point3DStamped();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Point3DStamped_message_member_array[2] = {
  {
    "t",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::Point3DStamped, t),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "point",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Point>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::Point3DStamped, point),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Point3DStamped_message_members = {
  "tennis_interfaces::msg",  // message namespace
  "Point3DStamped",  // message name
  2,  // number of fields
  sizeof(tennis_interfaces::msg::Point3DStamped),
  Point3DStamped_message_member_array,  // message members
  Point3DStamped_init_function,  // function to initialize message memory (memory has to be allocated)
  Point3DStamped_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Point3DStamped_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Point3DStamped_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace tennis_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<tennis_interfaces::msg::Point3DStamped>()
{
  return &::tennis_interfaces::msg::rosidl_typesupport_introspection_cpp::Point3DStamped_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, tennis_interfaces, msg, Point3DStamped)() {
  return &::tennis_interfaces::msg::rosidl_typesupport_introspection_cpp::Point3DStamped_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
