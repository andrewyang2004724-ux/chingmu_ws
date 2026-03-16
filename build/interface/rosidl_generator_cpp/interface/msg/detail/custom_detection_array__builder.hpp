// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/CustomDetectionArray.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CUSTOM_DETECTION_ARRAY__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CUSTOM_DETECTION_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/custom_detection_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_CustomDetectionArray_detections
{
public:
  explicit Init_CustomDetectionArray_detections(::interface::msg::CustomDetectionArray & msg)
  : msg_(msg)
  {}
  ::interface::msg::CustomDetectionArray detections(::interface::msg::CustomDetectionArray::_detections_type arg)
  {
    msg_.detections = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::CustomDetectionArray msg_;
};

class Init_CustomDetectionArray_header
{
public:
  Init_CustomDetectionArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CustomDetectionArray_detections header(::interface::msg::CustomDetectionArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CustomDetectionArray_detections(msg_);
  }

private:
  ::interface::msg::CustomDetectionArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::CustomDetectionArray>()
{
  return interface::msg::builder::Init_CustomDetectionArray_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CUSTOM_DETECTION_ARRAY__BUILDER_HPP_
