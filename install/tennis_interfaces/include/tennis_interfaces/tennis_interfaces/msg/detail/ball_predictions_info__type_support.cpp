// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.hpp"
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

void BallPredictionsInfo_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) tennis_interfaces::msg::BallPredictionsInfo(_init);
}

void BallPredictionsInfo_fini_function(void * message_memory)
{
  auto typed_message = static_cast<tennis_interfaces::msg::BallPredictionsInfo *>(message_memory);
  typed_message->~BallPredictionsInfo();
}

size_t size_function__BallPredictionsInfo__before_bounce_point(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__BallPredictionsInfo__before_bounce_point(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<tennis_interfaces::msg::BallReceivePoint, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__BallPredictionsInfo__before_bounce_point(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<tennis_interfaces::msg::BallReceivePoint, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__BallPredictionsInfo__before_bounce_point(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const tennis_interfaces::msg::BallReceivePoint *>(
    get_const_function__BallPredictionsInfo__before_bounce_point(untyped_member, index));
  auto & value = *reinterpret_cast<tennis_interfaces::msg::BallReceivePoint *>(untyped_value);
  value = item;
}

void assign_function__BallPredictionsInfo__before_bounce_point(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<tennis_interfaces::msg::BallReceivePoint *>(
    get_function__BallPredictionsInfo__before_bounce_point(untyped_member, index));
  const auto & value = *reinterpret_cast<const tennis_interfaces::msg::BallReceivePoint *>(untyped_value);
  item = value;
}

size_t size_function__BallPredictionsInfo__after_bounce_point_up(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__BallPredictionsInfo__after_bounce_point_up(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<tennis_interfaces::msg::BallReceivePoint, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__BallPredictionsInfo__after_bounce_point_up(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<tennis_interfaces::msg::BallReceivePoint, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__BallPredictionsInfo__after_bounce_point_up(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const tennis_interfaces::msg::BallReceivePoint *>(
    get_const_function__BallPredictionsInfo__after_bounce_point_up(untyped_member, index));
  auto & value = *reinterpret_cast<tennis_interfaces::msg::BallReceivePoint *>(untyped_value);
  value = item;
}

void assign_function__BallPredictionsInfo__after_bounce_point_up(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<tennis_interfaces::msg::BallReceivePoint *>(
    get_function__BallPredictionsInfo__after_bounce_point_up(untyped_member, index));
  const auto & value = *reinterpret_cast<const tennis_interfaces::msg::BallReceivePoint *>(untyped_value);
  item = value;
}

size_t size_function__BallPredictionsInfo__after_bounce_point_down(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__BallPredictionsInfo__after_bounce_point_down(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<tennis_interfaces::msg::BallReceivePoint, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__BallPredictionsInfo__after_bounce_point_down(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<tennis_interfaces::msg::BallReceivePoint, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__BallPredictionsInfo__after_bounce_point_down(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const tennis_interfaces::msg::BallReceivePoint *>(
    get_const_function__BallPredictionsInfo__after_bounce_point_down(untyped_member, index));
  auto & value = *reinterpret_cast<tennis_interfaces::msg::BallReceivePoint *>(untyped_value);
  value = item;
}

void assign_function__BallPredictionsInfo__after_bounce_point_down(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<tennis_interfaces::msg::BallReceivePoint *>(
    get_function__BallPredictionsInfo__after_bounce_point_down(untyped_member, index));
  const auto & value = *reinterpret_cast<const tennis_interfaces::msg::BallReceivePoint *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember BallPredictionsInfo_message_member_array[20] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "traj_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, traj_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "traj_type",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, traj_type),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "init_time_stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, init_time_stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "last_time_stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, last_time_stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "robot_pose",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Pose>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, robot_pose),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "before_bounce_point",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallReceivePoint>(),  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, before_bounce_point),  // bytes offset in struct
    nullptr,  // default value
    size_function__BallPredictionsInfo__before_bounce_point,  // size() function pointer
    get_const_function__BallPredictionsInfo__before_bounce_point,  // get_const(index) function pointer
    get_function__BallPredictionsInfo__before_bounce_point,  // get(index) function pointer
    fetch_function__BallPredictionsInfo__before_bounce_point,  // fetch(index, &value) function pointer
    assign_function__BallPredictionsInfo__before_bounce_point,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "after_bounce_point_up",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallReceivePoint>(),  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, after_bounce_point_up),  // bytes offset in struct
    nullptr,  // default value
    size_function__BallPredictionsInfo__after_bounce_point_up,  // size() function pointer
    get_const_function__BallPredictionsInfo__after_bounce_point_up,  // get_const(index) function pointer
    get_function__BallPredictionsInfo__after_bounce_point_up,  // get(index) function pointer
    fetch_function__BallPredictionsInfo__after_bounce_point_up,  // fetch(index, &value) function pointer
    assign_function__BallPredictionsInfo__after_bounce_point_up,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "after_bounce_point_down",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallReceivePoint>(),  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, after_bounce_point_down),  // bytes offset in struct
    nullptr,  // default value
    size_function__BallPredictionsInfo__after_bounce_point_down,  // size() function pointer
    get_const_function__BallPredictionsInfo__after_bounce_point_down,  // get_const(index) function pointer
    get_function__BallPredictionsInfo__after_bounce_point_down,  // get(index) function pointer
    fetch_function__BallPredictionsInfo__after_bounce_point_down,  // fetch(index, &value) function pointer
    assign_function__BallPredictionsInfo__after_bounce_point_down,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "on_ground_point",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallReceivePoint>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, on_ground_point),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "bev_point",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallReceivePoint>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, bev_point),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "position_points_in_robot_frame",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallTrajectoryPoints>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, position_points_in_robot_frame),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "position_points_in_world_frame",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::BallTrajectoryPoints>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, position_points_in_world_frame),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "velocity_current",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::Point3DStamped>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, velocity_current),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "velocity_average",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::Point3DStamped>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, velocity_average),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "over_net_point",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::Point3DStamped>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, over_net_point),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "rotation_current",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<tennis_interfaces::msg::Point3DStamped>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, rotation_current),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "rotation_type",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, rotation_type),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "rotation_speed",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, rotation_speed),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "hit_type",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces::msg::BallPredictionsInfo, hit_type),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers BallPredictionsInfo_message_members = {
  "tennis_interfaces::msg",  // message namespace
  "BallPredictionsInfo",  // message name
  20,  // number of fields
  sizeof(tennis_interfaces::msg::BallPredictionsInfo),
  BallPredictionsInfo_message_member_array,  // message members
  BallPredictionsInfo_init_function,  // function to initialize message memory (memory has to be allocated)
  BallPredictionsInfo_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t BallPredictionsInfo_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &BallPredictionsInfo_message_members,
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
get_message_type_support_handle<tennis_interfaces::msg::BallPredictionsInfo>()
{
  return &::tennis_interfaces::msg::rosidl_typesupport_introspection_cpp::BallPredictionsInfo_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, tennis_interfaces, msg, BallPredictionsInfo)() {
  return &::tennis_interfaces::msg::rosidl_typesupport_introspection_cpp::BallPredictionsInfo_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
