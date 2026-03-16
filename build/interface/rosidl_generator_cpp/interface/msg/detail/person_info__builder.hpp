// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFO__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__PERSON_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/person_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_PersonInfo_hit_point
{
public:
  explicit Init_PersonInfo_hit_point(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  ::interface::msg::PersonInfo hit_point(::interface::msg::PersonInfo::_hit_point_type arg)
  {
    msg_.hit_point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_pose_keypoints
{
public:
  explicit Init_PersonInfo_pose_keypoints(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  Init_PersonInfo_hit_point pose_keypoints(::interface::msg::PersonInfo::_pose_keypoints_type arg)
  {
    msg_.pose_keypoints = std::move(arg);
    return Init_PersonInfo_hit_point(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_bbox2d
{
public:
  explicit Init_PersonInfo_bbox2d(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  Init_PersonInfo_pose_keypoints bbox2d(::interface::msg::PersonInfo::_bbox2d_type arg)
  {
    msg_.bbox2d = std::move(arg);
    return Init_PersonInfo_pose_keypoints(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_pos_in_robot
{
public:
  explicit Init_PersonInfo_pos_in_robot(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  Init_PersonInfo_bbox2d pos_in_robot(::interface::msg::PersonInfo::_pos_in_robot_type arg)
  {
    msg_.pos_in_robot = std::move(arg);
    return Init_PersonInfo_bbox2d(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_user_velocity
{
public:
  explicit Init_PersonInfo_user_velocity(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  Init_PersonInfo_pos_in_robot user_velocity(::interface::msg::PersonInfo::_user_velocity_type arg)
  {
    msg_.user_velocity = std::move(arg);
    return Init_PersonInfo_pos_in_robot(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_pos_in_world
{
public:
  explicit Init_PersonInfo_pos_in_world(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  Init_PersonInfo_user_velocity pos_in_world(::interface::msg::PersonInfo::_pos_in_world_type arg)
  {
    msg_.pos_in_world = std::move(arg);
    return Init_PersonInfo_user_velocity(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_user_type
{
public:
  explicit Init_PersonInfo_user_type(::interface::msg::PersonInfo & msg)
  : msg_(msg)
  {}
  Init_PersonInfo_pos_in_world user_type(::interface::msg::PersonInfo::_user_type_type arg)
  {
    msg_.user_type = std::move(arg);
    return Init_PersonInfo_pos_in_world(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

class Init_PersonInfo_user_id
{
public:
  Init_PersonInfo_user_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PersonInfo_user_type user_id(::interface::msg::PersonInfo::_user_id_type arg)
  {
    msg_.user_id = std::move(arg);
    return Init_PersonInfo_user_type(msg_);
  }

private:
  ::interface::msg::PersonInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::PersonInfo>()
{
  return interface::msg::builder::Init_PersonInfo_user_id();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFO__BUILDER_HPP_
