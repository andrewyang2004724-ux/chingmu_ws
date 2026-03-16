// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/ball_trajectory_points__struct.hpp"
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

void BallTrajectoryPoints_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::BallTrajectoryPoints(_init);
}

void BallTrajectoryPoints_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::BallTrajectoryPoints *>(message_memory);
  typed_message->~BallTrajectoryPoints();
}

size_t size_function__BallTrajectoryPoints__points(const void * untyped_member)
{
  (void)untyped_member;
  return 60;
}

const void * get_const_function__BallTrajectoryPoints__points(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<interface::msg::Point3DStamped, 60> *>(untyped_member);
  return &member[index];
}

void * get_function__BallTrajectoryPoints__points(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<interface::msg::Point3DStamped, 60> *>(untyped_member);
  return &member[index];
}

void fetch_function__BallTrajectoryPoints__points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::Point3DStamped *>(
    get_const_function__BallTrajectoryPoints__points(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::Point3DStamped *>(untyped_value);
  value = item;
}

void assign_function__BallTrajectoryPoints__points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::Point3DStamped *>(
    get_function__BallTrajectoryPoints__points(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::Point3DStamped *>(untyped_value);
  item = value;
}

size_t size_function__BallTrajectoryPoints__point_types(const void * untyped_member)
{
  (void)untyped_member;
  return 60;
}

const void * get_const_function__BallTrajectoryPoints__point_types(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<uint32_t, 60> *>(untyped_member);
  return &member[index];
}

void * get_function__BallTrajectoryPoints__point_types(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<uint32_t, 60> *>(untyped_member);
  return &member[index];
}

void fetch_function__BallTrajectoryPoints__point_types(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint32_t *>(
    get_const_function__BallTrajectoryPoints__point_types(untyped_member, index));
  auto & value = *reinterpret_cast<uint32_t *>(untyped_value);
  value = item;
}

void assign_function__BallTrajectoryPoints__point_types(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint32_t *>(
    get_function__BallTrajectoryPoints__point_types(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint32_t *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember BallTrajectoryPoints_message_member_array[4] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::BallTrajectoryPoints, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "points",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::Point3DStamped>(),  // members of sub message
    true,  // is array
    60,  // array size
    false,  // is upper bound
    offsetof(interface::msg::BallTrajectoryPoints, points),  // bytes offset in struct
    nullptr,  // default value
    size_function__BallTrajectoryPoints__points,  // size() function pointer
    get_const_function__BallTrajectoryPoints__points,  // get_const(index) function pointer
    get_function__BallTrajectoryPoints__points,  // get(index) function pointer
    fetch_function__BallTrajectoryPoints__points,  // fetch(index, &value) function pointer
    assign_function__BallTrajectoryPoints__points,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "point_types",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    60,  // array size
    false,  // is upper bound
    offsetof(interface::msg::BallTrajectoryPoints, point_types),  // bytes offset in struct
    nullptr,  // default value
    size_function__BallTrajectoryPoints__point_types,  // size() function pointer
    get_const_function__BallTrajectoryPoints__point_types,  // get_const(index) function pointer
    get_function__BallTrajectoryPoints__point_types,  // get(index) function pointer
    fetch_function__BallTrajectoryPoints__point_types,  // fetch(index, &value) function pointer
    assign_function__BallTrajectoryPoints__point_types,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "num_points",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::BallTrajectoryPoints, num_points),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers BallTrajectoryPoints_message_members = {
  "interface::msg",  // message namespace
  "BallTrajectoryPoints",  // message name
  4,  // number of fields
  sizeof(interface::msg::BallTrajectoryPoints),
  BallTrajectoryPoints_message_member_array,  // message members
  BallTrajectoryPoints_init_function,  // function to initialize message memory (memory has to be allocated)
  BallTrajectoryPoints_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t BallTrajectoryPoints_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BallTrajectoryPoints_message_members,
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
get_message_type_support_handle<interface::msg::BallTrajectoryPoints>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::BallTrajectoryPoints_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, BallTrajectoryPoints)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::BallTrajectoryPoints_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
