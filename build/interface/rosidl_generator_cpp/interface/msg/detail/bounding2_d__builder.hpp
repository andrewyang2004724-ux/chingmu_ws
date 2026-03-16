// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/Bounding2D.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BOUNDING2_D__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__BOUNDING2_D__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/bounding2_d__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_Bounding2D_size_y
{
public:
  explicit Init_Bounding2D_size_y(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  ::interface::msg::Bounding2D size_y(::interface::msg::Bounding2D::_size_y_type arg)
  {
    msg_.size_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_size_x
{
public:
  explicit Init_Bounding2D_size_x(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_size_y size_x(::interface::msg::Bounding2D::_size_x_type arg)
  {
    msg_.size_x = std::move(arg);
    return Init_Bounding2D_size_y(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_theta
{
public:
  explicit Init_Bounding2D_theta(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_size_x theta(::interface::msg::Bounding2D::_theta_type arg)
  {
    msg_.theta = std::move(arg);
    return Init_Bounding2D_size_x(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_y
{
public:
  explicit Init_Bounding2D_y(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_theta y(::interface::msg::Bounding2D::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_Bounding2D_theta(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_x
{
public:
  explicit Init_Bounding2D_x(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_y x(::interface::msg::Bounding2D::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Bounding2D_y(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_attribute
{
public:
  explicit Init_Bounding2D_attribute(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_x attribute(::interface::msg::Bounding2D::_attribute_type arg)
  {
    msg_.attribute = std::move(arg);
    return Init_Bounding2D_x(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_label
{
public:
  explicit Init_Bounding2D_label(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_attribute label(::interface::msg::Bounding2D::_label_type arg)
  {
    msg_.label = std::move(arg);
    return Init_Bounding2D_attribute(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_score
{
public:
  explicit Init_Bounding2D_score(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_label score(::interface::msg::Bounding2D::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_Bounding2D_label(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_id
{
public:
  explicit Init_Bounding2D_id(::interface::msg::Bounding2D & msg)
  : msg_(msg)
  {}
  Init_Bounding2D_score id(::interface::msg::Bounding2D::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_Bounding2D_score(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

class Init_Bounding2D_header
{
public:
  Init_Bounding2D_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Bounding2D_id header(::interface::msg::Bounding2D::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Bounding2D_id(msg_);
  }

private:
  ::interface::msg::Bounding2D msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::Bounding2D>()
{
  return interface::msg::builder::Init_Bounding2D_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BOUNDING2_D__BUILDER_HPP_
