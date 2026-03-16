// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ArxJoint.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARX_JOINT__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__ARX_JOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/arx_joint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ArxJoint_mode
{
public:
  explicit Init_ArxJoint_mode(::interface::msg::ArxJoint & msg)
  : msg_(msg)
  {}
  ::interface::msg::ArxJoint mode(::interface::msg::ArxJoint::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ArxJoint msg_;
};

class Init_ArxJoint_joint_cur
{
public:
  explicit Init_ArxJoint_joint_cur(::interface::msg::ArxJoint & msg)
  : msg_(msg)
  {}
  Init_ArxJoint_mode joint_cur(::interface::msg::ArxJoint::_joint_cur_type arg)
  {
    msg_.joint_cur = std::move(arg);
    return Init_ArxJoint_mode(msg_);
  }

private:
  ::interface::msg::ArxJoint msg_;
};

class Init_ArxJoint_joint_vel
{
public:
  explicit Init_ArxJoint_joint_vel(::interface::msg::ArxJoint & msg)
  : msg_(msg)
  {}
  Init_ArxJoint_joint_cur joint_vel(::interface::msg::ArxJoint::_joint_vel_type arg)
  {
    msg_.joint_vel = std::move(arg);
    return Init_ArxJoint_joint_cur(msg_);
  }

private:
  ::interface::msg::ArxJoint msg_;
};

class Init_ArxJoint_joint_pos
{
public:
  explicit Init_ArxJoint_joint_pos(::interface::msg::ArxJoint & msg)
  : msg_(msg)
  {}
  Init_ArxJoint_joint_vel joint_pos(::interface::msg::ArxJoint::_joint_pos_type arg)
  {
    msg_.joint_pos = std::move(arg);
    return Init_ArxJoint_joint_vel(msg_);
  }

private:
  ::interface::msg::ArxJoint msg_;
};

class Init_ArxJoint_header
{
public:
  Init_ArxJoint_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArxJoint_joint_pos header(::interface::msg::ArxJoint::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ArxJoint_joint_pos(msg_);
  }

private:
  ::interface::msg::ArxJoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ArxJoint>()
{
  return interface::msg::builder::Init_ArxJoint_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ARX_JOINT__BUILDER_HPP_
