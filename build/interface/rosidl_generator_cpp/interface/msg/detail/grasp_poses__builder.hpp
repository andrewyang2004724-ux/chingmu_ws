// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/GraspPoses.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRASP_POSES__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__GRASP_POSES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/grasp_poses__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_GraspPoses_grasps
{
public:
  explicit Init_GraspPoses_grasps(::interface::msg::GraspPoses & msg)
  : msg_(msg)
  {}
  ::interface::msg::GraspPoses grasps(::interface::msg::GraspPoses::_grasps_type arg)
  {
    msg_.grasps = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::GraspPoses msg_;
};

class Init_GraspPoses_header
{
public:
  Init_GraspPoses_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GraspPoses_grasps header(::interface::msg::GraspPoses::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GraspPoses_grasps(msg_);
  }

private:
  ::interface::msg::GraspPoses msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::GraspPoses>()
{
  return interface::msg::builder::Init_GraspPoses_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GRASP_POSES__BUILDER_HPP_
