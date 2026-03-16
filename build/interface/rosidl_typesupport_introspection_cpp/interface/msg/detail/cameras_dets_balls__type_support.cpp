// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/CamerasDetsBalls.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/cameras_dets_balls__struct.hpp"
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

void CamerasDetsBalls_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::CamerasDetsBalls(_init);
}

void CamerasDetsBalls_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::CamerasDetsBalls *>(message_memory);
  typed_message->~CamerasDetsBalls();
}

size_t size_function__CamerasDetsBalls__all_camera_balls(const void * untyped_member)
{
  (void)untyped_member;
  return 2;
}

const void * get_const_function__CamerasDetsBalls__all_camera_balls(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<interface::msg::CameraDetectionBalls, 2> *>(untyped_member);
  return &member[index];
}

void * get_function__CamerasDetsBalls__all_camera_balls(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<interface::msg::CameraDetectionBalls, 2> *>(untyped_member);
  return &member[index];
}

void fetch_function__CamerasDetsBalls__all_camera_balls(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::CameraDetectionBalls *>(
    get_const_function__CamerasDetsBalls__all_camera_balls(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::CameraDetectionBalls *>(untyped_value);
  value = item;
}

void assign_function__CamerasDetsBalls__all_camera_balls(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::CameraDetectionBalls *>(
    get_function__CamerasDetsBalls__all_camera_balls(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::CameraDetectionBalls *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember CamerasDetsBalls_message_member_array[3] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CamerasDetsBalls, header),  // bytes offset in struct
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
    offsetof(interface::msg::CamerasDetsBalls, time_stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "all_camera_balls",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::CameraDetectionBalls>(),  // members of sub message
    true,  // is array
    2,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CamerasDetsBalls, all_camera_balls),  // bytes offset in struct
    nullptr,  // default value
    size_function__CamerasDetsBalls__all_camera_balls,  // size() function pointer
    get_const_function__CamerasDetsBalls__all_camera_balls,  // get_const(index) function pointer
    get_function__CamerasDetsBalls__all_camera_balls,  // get(index) function pointer
    fetch_function__CamerasDetsBalls__all_camera_balls,  // fetch(index, &value) function pointer
    assign_function__CamerasDetsBalls__all_camera_balls,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers CamerasDetsBalls_message_members = {
  "interface::msg",  // message namespace
  "CamerasDetsBalls",  // message name
  3,  // number of fields
  sizeof(interface::msg::CamerasDetsBalls),
  CamerasDetsBalls_message_member_array,  // message members
  CamerasDetsBalls_init_function,  // function to initialize message memory (memory has to be allocated)
  CamerasDetsBalls_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t CamerasDetsBalls_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &CamerasDetsBalls_message_members,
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
get_message_type_support_handle<interface::msg::CamerasDetsBalls>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::CamerasDetsBalls_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, CamerasDetsBalls)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::CamerasDetsBalls_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
