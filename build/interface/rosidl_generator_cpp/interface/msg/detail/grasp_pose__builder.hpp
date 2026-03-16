// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/GraspPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRASP_POSE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__GRASP_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/grasp_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_GraspPose_score
{
public:
  explicit Init_GraspPose_score(::interface::msg::GraspPose & msg)
  : msg_(msg)
  {}
  ::interface::msg::GraspPose score(::interface::msg::GraspPose::_score_type arg)
  {
    msg_.score = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::GraspPose msg_;
};

class Init_GraspPose_depth
{
public:
  explicit Init_GraspPose_depth(::interface::msg::GraspPose & msg)
  : msg_(msg)
  {}
  Init_GraspPose_score depth(::interface::msg::GraspPose::_depth_type arg)
  {
    msg_.depth = std::move(arg);
    return Init_GraspPose_score(msg_);
  }

private:
  ::interface::msg::GraspPose msg_;
};

class Init_GraspPose_width
{
public:
  explicit Init_GraspPose_width(::interface::msg::GraspPose & msg)
  : msg_(msg)
  {}
  Init_GraspPose_depth width(::interface::msg::GraspPose::_width_type arg)
  {
    msg_.width = std::move(arg);
    return Init_GraspPose_depth(msg_);
  }

private:
  ::interface::msg::GraspPose msg_;
};

class Init_GraspPose_rotation
{
public:
  explicit Init_GraspPose_rotation(::interface::msg::GraspPose & msg)
  : msg_(msg)
  {}
  Init_GraspPose_width rotation(::interface::msg::GraspPose::_rotation_type arg)
  {
    msg_.rotation = std::move(arg);
    return Init_GraspPose_width(msg_);
  }

private:
  ::interface::msg::GraspPose msg_;
};

class Init_GraspPose_center
{
public:
  Init_GraspPose_center()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GraspPose_rotation center(::interface::msg::GraspPose::_center_type arg)
  {
    msg_.center = std::move(arg);
    return Init_GraspPose_rotation(msg_);
  }

private:
  ::interface::msg::GraspPose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::GraspPose>()
{
  return interface::msg::builder::Init_GraspPose_center();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GRASP_POSE__BUILDER_HPP_
