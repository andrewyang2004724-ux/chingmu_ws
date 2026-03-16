// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/CameraDetectionBalls.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/camera_detection_balls__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_CameraDetectionBalls_balls
{
public:
  explicit Init_CameraDetectionBalls_balls(::interface::msg::CameraDetectionBalls & msg)
  : msg_(msg)
  {}
  ::interface::msg::CameraDetectionBalls balls(::interface::msg::CameraDetectionBalls::_balls_type arg)
  {
    msg_.balls = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::CameraDetectionBalls msg_;
};

class Init_CameraDetectionBalls_ball_num
{
public:
  explicit Init_CameraDetectionBalls_ball_num(::interface::msg::CameraDetectionBalls & msg)
  : msg_(msg)
  {}
  Init_CameraDetectionBalls_balls ball_num(::interface::msg::CameraDetectionBalls::_ball_num_type arg)
  {
    msg_.ball_num = std::move(arg);
    return Init_CameraDetectionBalls_balls(msg_);
  }

private:
  ::interface::msg::CameraDetectionBalls msg_;
};

class Init_CameraDetectionBalls_frame_num
{
public:
  explicit Init_CameraDetectionBalls_frame_num(::interface::msg::CameraDetectionBalls & msg)
  : msg_(msg)
  {}
  Init_CameraDetectionBalls_ball_num frame_num(::interface::msg::CameraDetectionBalls::_frame_num_type arg)
  {
    msg_.frame_num = std::move(arg);
    return Init_CameraDetectionBalls_ball_num(msg_);
  }

private:
  ::interface::msg::CameraDetectionBalls msg_;
};

class Init_CameraDetectionBalls_time_stamp
{
public:
  explicit Init_CameraDetectionBalls_time_stamp(::interface::msg::CameraDetectionBalls & msg)
  : msg_(msg)
  {}
  Init_CameraDetectionBalls_frame_num time_stamp(::interface::msg::CameraDetectionBalls::_time_stamp_type arg)
  {
    msg_.time_stamp = std::move(arg);
    return Init_CameraDetectionBalls_frame_num(msg_);
  }

private:
  ::interface::msg::CameraDetectionBalls msg_;
};

class Init_CameraDetectionBalls_camera_id
{
public:
  explicit Init_CameraDetectionBalls_camera_id(::interface::msg::CameraDetectionBalls & msg)
  : msg_(msg)
  {}
  Init_CameraDetectionBalls_time_stamp camera_id(::interface::msg::CameraDetectionBalls::_camera_id_type arg)
  {
    msg_.camera_id = std::move(arg);
    return Init_CameraDetectionBalls_time_stamp(msg_);
  }

private:
  ::interface::msg::CameraDetectionBalls msg_;
};

class Init_CameraDetectionBalls_header
{
public:
  Init_CameraDetectionBalls_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CameraDetectionBalls_camera_id header(::interface::msg::CameraDetectionBalls::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CameraDetectionBalls_camera_id(msg_);
  }

private:
  ::interface::msg::CameraDetectionBalls msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::CameraDetectionBalls>()
{
  return interface::msg::builder::Init_CameraDetectionBalls_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__BUILDER_HPP_
