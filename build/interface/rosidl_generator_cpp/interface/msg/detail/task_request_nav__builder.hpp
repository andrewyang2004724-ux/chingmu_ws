// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskRequestNav.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_REQUEST_NAV__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_REQUEST_NAV__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_request_nav__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskRequestNav_target_area
{
public:
  explicit Init_TaskRequestNav_target_area(::interface::msg::TaskRequestNav & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskRequestNav target_area(::interface::msg::TaskRequestNav::_target_area_type arg)
  {
    msg_.target_area = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

class Init_TaskRequestNav_target_path
{
public:
  explicit Init_TaskRequestNav_target_path(::interface::msg::TaskRequestNav & msg)
  : msg_(msg)
  {}
  Init_TaskRequestNav_target_area target_path(::interface::msg::TaskRequestNav::_target_path_type arg)
  {
    msg_.target_path = std::move(arg);
    return Init_TaskRequestNav_target_area(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

class Init_TaskRequestNav_target_pose
{
public:
  explicit Init_TaskRequestNav_target_pose(::interface::msg::TaskRequestNav & msg)
  : msg_(msg)
  {}
  Init_TaskRequestNav_target_path target_pose(::interface::msg::TaskRequestNav::_target_pose_type arg)
  {
    msg_.target_pose = std::move(arg);
    return Init_TaskRequestNav_target_path(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

class Init_TaskRequestNav_control_name
{
public:
  explicit Init_TaskRequestNav_control_name(::interface::msg::TaskRequestNav & msg)
  : msg_(msg)
  {}
  Init_TaskRequestNav_target_pose control_name(::interface::msg::TaskRequestNav::_control_name_type arg)
  {
    msg_.control_name = std::move(arg);
    return Init_TaskRequestNav_target_pose(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

class Init_TaskRequestNav_control_enable
{
public:
  explicit Init_TaskRequestNav_control_enable(::interface::msg::TaskRequestNav & msg)
  : msg_(msg)
  {}
  Init_TaskRequestNav_control_name control_enable(::interface::msg::TaskRequestNav::_control_enable_type arg)
  {
    msg_.control_enable = std::move(arg);
    return Init_TaskRequestNav_control_name(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

class Init_TaskRequestNav_control_seq
{
public:
  explicit Init_TaskRequestNav_control_seq(::interface::msg::TaskRequestNav & msg)
  : msg_(msg)
  {}
  Init_TaskRequestNav_control_enable control_seq(::interface::msg::TaskRequestNav::_control_seq_type arg)
  {
    msg_.control_seq = std::move(arg);
    return Init_TaskRequestNav_control_enable(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

class Init_TaskRequestNav_header
{
public:
  Init_TaskRequestNav_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskRequestNav_control_seq header(::interface::msg::TaskRequestNav::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TaskRequestNav_control_seq(msg_);
  }

private:
  ::interface::msg::TaskRequestNav msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskRequestNav>()
{
  return interface::msg::builder::Init_TaskRequestNav_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_REQUEST_NAV__BUILDER_HPP_
