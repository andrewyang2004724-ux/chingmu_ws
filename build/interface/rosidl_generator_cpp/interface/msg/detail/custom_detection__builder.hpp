// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/CustomDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/custom_detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_CustomDetection_grasp_poses
{
public:
  explicit Init_CustomDetection_grasp_poses(::interface::msg::CustomDetection & msg)
  : msg_(msg)
  {}
  ::interface::msg::CustomDetection grasp_poses(::interface::msg::CustomDetection::_grasp_poses_type arg)
  {
    msg_.grasp_poses = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::CustomDetection msg_;
};

class Init_CustomDetection_bbox2d
{
public:
  explicit Init_CustomDetection_bbox2d(::interface::msg::CustomDetection & msg)
  : msg_(msg)
  {}
  Init_CustomDetection_grasp_poses bbox2d(::interface::msg::CustomDetection::_bbox2d_type arg)
  {
    msg_.bbox2d = std::move(arg);
    return Init_CustomDetection_grasp_poses(msg_);
  }

private:
  ::interface::msg::CustomDetection msg_;
};

class Init_CustomDetection_source_cloud
{
public:
  explicit Init_CustomDetection_source_cloud(::interface::msg::CustomDetection & msg)
  : msg_(msg)
  {}
  Init_CustomDetection_bbox2d source_cloud(::interface::msg::CustomDetection::_source_cloud_type arg)
  {
    msg_.source_cloud = std::move(arg);
    return Init_CustomDetection_bbox2d(msg_);
  }

private:
  ::interface::msg::CustomDetection msg_;
};

class Init_CustomDetection_detection3d
{
public:
  explicit Init_CustomDetection_detection3d(::interface::msg::CustomDetection & msg)
  : msg_(msg)
  {}
  Init_CustomDetection_source_cloud detection3d(::interface::msg::CustomDetection::_detection3d_type arg)
  {
    msg_.detection3d = std::move(arg);
    return Init_CustomDetection_source_cloud(msg_);
  }

private:
  ::interface::msg::CustomDetection msg_;
};

class Init_CustomDetection_header
{
public:
  Init_CustomDetection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CustomDetection_detection3d header(::interface::msg::CustomDetection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CustomDetection_detection3d(msg_);
  }

private:
  ::interface::msg::CustomDetection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::CustomDetection>()
{
  return interface::msg::builder::Init_CustomDetection_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__BUILDER_HPP_
