// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ImageFeatureMatching.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/image_feature_matching__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ImageFeatureMatching_all_camera_balls
{
public:
  explicit Init_ImageFeatureMatching_all_camera_balls(::interface::msg::ImageFeatureMatching & msg)
  : msg_(msg)
  {}
  ::interface::msg::ImageFeatureMatching all_camera_balls(::interface::msg::ImageFeatureMatching::_all_camera_balls_type arg)
  {
    msg_.all_camera_balls = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ImageFeatureMatching msg_;
};

class Init_ImageFeatureMatching_pts
{
public:
  explicit Init_ImageFeatureMatching_pts(::interface::msg::ImageFeatureMatching & msg)
  : msg_(msg)
  {}
  Init_ImageFeatureMatching_all_camera_balls pts(::interface::msg::ImageFeatureMatching::_pts_type arg)
  {
    msg_.pts = std::move(arg);
    return Init_ImageFeatureMatching_all_camera_balls(msg_);
  }

private:
  ::interface::msg::ImageFeatureMatching msg_;
};

class Init_ImageFeatureMatching_camera_id
{
public:
  explicit Init_ImageFeatureMatching_camera_id(::interface::msg::ImageFeatureMatching & msg)
  : msg_(msg)
  {}
  Init_ImageFeatureMatching_pts camera_id(::interface::msg::ImageFeatureMatching::_camera_id_type arg)
  {
    msg_.camera_id = std::move(arg);
    return Init_ImageFeatureMatching_pts(msg_);
  }

private:
  ::interface::msg::ImageFeatureMatching msg_;
};

class Init_ImageFeatureMatching_header
{
public:
  Init_ImageFeatureMatching_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ImageFeatureMatching_camera_id header(::interface::msg::ImageFeatureMatching::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ImageFeatureMatching_camera_id(msg_);
  }

private:
  ::interface::msg::ImageFeatureMatching msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ImageFeatureMatching>()
{
  return interface::msg::builder::Init_ImageFeatureMatching_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__BUILDER_HPP_
