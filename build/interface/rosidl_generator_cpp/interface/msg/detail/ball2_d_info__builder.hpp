// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/Ball2DInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL2_D_INFO__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__BALL2_D_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/ball2_d_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_Ball2DInfo_h
{
public:
  explicit Init_Ball2DInfo_h(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  ::interface::msg::Ball2DInfo h(::interface::msg::Ball2DInfo::_h_type arg)
  {
    msg_.h = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_w
{
public:
  explicit Init_Ball2DInfo_w(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  Init_Ball2DInfo_h w(::interface::msg::Ball2DInfo::_w_type arg)
  {
    msg_.w = std::move(arg);
    return Init_Ball2DInfo_h(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_y
{
public:
  explicit Init_Ball2DInfo_y(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  Init_Ball2DInfo_w y(::interface::msg::Ball2DInfo::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_Ball2DInfo_w(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_x
{
public:
  explicit Init_Ball2DInfo_x(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  Init_Ball2DInfo_y x(::interface::msg::Ball2DInfo::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Ball2DInfo_y(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_score
{
public:
  explicit Init_Ball2DInfo_score(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  Init_Ball2DInfo_x score(::interface::msg::Ball2DInfo::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_Ball2DInfo_x(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_type
{
public:
  explicit Init_Ball2DInfo_type(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  Init_Ball2DInfo_score type(::interface::msg::Ball2DInfo::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_Ball2DInfo_score(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_id
{
public:
  explicit Init_Ball2DInfo_id(::interface::msg::Ball2DInfo & msg)
  : msg_(msg)
  {}
  Init_Ball2DInfo_type id(::interface::msg::Ball2DInfo::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_Ball2DInfo_type(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

class Init_Ball2DInfo_camera_id
{
public:
  Init_Ball2DInfo_camera_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Ball2DInfo_id camera_id(::interface::msg::Ball2DInfo::_camera_id_type arg)
  {
    msg_.camera_id = std::move(arg);
    return Init_Ball2DInfo_id(msg_);
  }

private:
  ::interface::msg::Ball2DInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::Ball2DInfo>()
{
  return interface::msg::builder::Init_Ball2DInfo_camera_id();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BALL2_D_INFO__BUILDER_HPP_
