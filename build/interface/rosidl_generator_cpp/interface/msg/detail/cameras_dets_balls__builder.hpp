// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/CamerasDetsBalls.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CAMERAS_DETS_BALLS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CAMERAS_DETS_BALLS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/cameras_dets_balls__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_CamerasDetsBalls_all_camera_balls
{
public:
  explicit Init_CamerasDetsBalls_all_camera_balls(::interface::msg::CamerasDetsBalls & msg)
  : msg_(msg)
  {}
  ::interface::msg::CamerasDetsBalls all_camera_balls(::interface::msg::CamerasDetsBalls::_all_camera_balls_type arg)
  {
    msg_.all_camera_balls = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::CamerasDetsBalls msg_;
};

class Init_CamerasDetsBalls_time_stamp
{
public:
  explicit Init_CamerasDetsBalls_time_stamp(::interface::msg::CamerasDetsBalls & msg)
  : msg_(msg)
  {}
  Init_CamerasDetsBalls_all_camera_balls time_stamp(::interface::msg::CamerasDetsBalls::_time_stamp_type arg)
  {
    msg_.time_stamp = std::move(arg);
    return Init_CamerasDetsBalls_all_camera_balls(msg_);
  }

private:
  ::interface::msg::CamerasDetsBalls msg_;
};

class Init_CamerasDetsBalls_header
{
public:
  Init_CamerasDetsBalls_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CamerasDetsBalls_time_stamp header(::interface::msg::CamerasDetsBalls::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CamerasDetsBalls_time_stamp(msg_);
  }

private:
  ::interface::msg::CamerasDetsBalls msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::CamerasDetsBalls>()
{
  return interface::msg::builder::Init_CamerasDetsBalls_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CAMERAS_DETS_BALLS__BUILDER_HPP_
