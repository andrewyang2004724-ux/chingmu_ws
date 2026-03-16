// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/CameraDetectionBalls.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/camera_detection_balls__struct.hpp"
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

void CameraDetectionBalls_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::CameraDetectionBalls(_init);
}

void CameraDetectionBalls_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::CameraDetectionBalls *>(message_memory);
  typed_message->~CameraDetectionBalls();
}

size_t size_function__CameraDetectionBalls__balls(const void * untyped_member)
{
  (void)untyped_member;
  return 64;
}

const void * get_const_function__CameraDetectionBalls__balls(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<interface::msg::Ball2DInfo, 64> *>(untyped_member);
  return &member[index];
}

void * get_function__CameraDetectionBalls__balls(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<interface::msg::Ball2DInfo, 64> *>(untyped_member);
  return &member[index];
}

void fetch_function__CameraDetectionBalls__balls(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::Ball2DInfo *>(
    get_const_function__CameraDetectionBalls__balls(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::Ball2DInfo *>(untyped_value);
  value = item;
}

void assign_function__CameraDetectionBalls__balls(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::Ball2DInfo *>(
    get_function__CameraDetectionBalls__balls(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::Ball2DInfo *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember CameraDetectionBalls_message_member_array[6] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CameraDetectionBalls, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "camera_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CameraDetectionBalls, camera_id),  // bytes offset in struct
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
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CameraDetectionBalls, time_stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "frame_num",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CameraDetectionBalls, frame_num),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "ball_num",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CameraDetectionBalls, ball_num),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "balls",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::Ball2DInfo>(),  // members of sub message
    true,  // is array
    64,  // array size
    false,  // is upper bound
    offsetof(interface::msg::CameraDetectionBalls, balls),  // bytes offset in struct
    nullptr,  // default value
    size_function__CameraDetectionBalls__balls,  // size() function pointer
    get_const_function__CameraDetectionBalls__balls,  // get_const(index) function pointer
    get_function__CameraDetectionBalls__balls,  // get(index) function pointer
    fetch_function__CameraDetectionBalls__balls,  // fetch(index, &value) function pointer
    assign_function__CameraDetectionBalls__balls,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers CameraDetectionBalls_message_members = {
  "interface::msg",  // message namespace
  "CameraDetectionBalls",  // message name
  6,  // number of fields
  sizeof(interface::msg::CameraDetectionBalls),
  CameraDetectionBalls_message_member_array,  // message members
  CameraDetectionBalls_init_function,  // function to initialize message memory (memory has to be allocated)
  CameraDetectionBalls_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t CameraDetectionBalls_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &CameraDetectionBalls_message_members,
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
get_message_type_support_handle<interface::msg::CameraDetectionBalls>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::CameraDetectionBalls_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, CameraDetectionBalls)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::CameraDetectionBalls_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
