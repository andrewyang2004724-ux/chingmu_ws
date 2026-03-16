// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/ImageFeatureMatching.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "interface/msg/detail/image_feature_matching__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace interface
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ImageFeatureMatching_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) interface::msg::ImageFeatureMatching(_init);
}

void ImageFeatureMatching_fini_function(void * message_memory)
{
  auto typed_message = static_cast<interface::msg::ImageFeatureMatching *>(message_memory);
  typed_message->~ImageFeatureMatching();
}

size_t size_function__ImageFeatureMatching__pts(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint32_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ImageFeatureMatching__pts(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint32_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ImageFeatureMatching__pts(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint32_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ImageFeatureMatching__pts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint32_t *>(
    get_const_function__ImageFeatureMatching__pts(untyped_member, index));
  auto & value = *reinterpret_cast<uint32_t *>(untyped_value);
  value = item;
}

void assign_function__ImageFeatureMatching__pts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint32_t *>(
    get_function__ImageFeatureMatching__pts(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint32_t *>(untyped_value);
  item = value;
}

void resize_function__ImageFeatureMatching__pts(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint32_t> *>(untyped_member);
  member->resize(size);
}

size_t size_function__ImageFeatureMatching__all_camera_balls(const void * untyped_member)
{
  (void)untyped_member;
  return 2;
}

const void * get_const_function__ImageFeatureMatching__all_camera_balls(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<interface::msg::CameraDetectionBalls, 2> *>(untyped_member);
  return &member[index];
}

void * get_function__ImageFeatureMatching__all_camera_balls(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<interface::msg::CameraDetectionBalls, 2> *>(untyped_member);
  return &member[index];
}

void fetch_function__ImageFeatureMatching__all_camera_balls(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const interface::msg::CameraDetectionBalls *>(
    get_const_function__ImageFeatureMatching__all_camera_balls(untyped_member, index));
  auto & value = *reinterpret_cast<interface::msg::CameraDetectionBalls *>(untyped_value);
  value = item;
}

void assign_function__ImageFeatureMatching__all_camera_balls(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<interface::msg::CameraDetectionBalls *>(
    get_function__ImageFeatureMatching__all_camera_balls(untyped_member, index));
  const auto & value = *reinterpret_cast<const interface::msg::CameraDetectionBalls *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ImageFeatureMatching_message_member_array[4] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ImageFeatureMatching, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "camera_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ImageFeatureMatching, camera_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pts",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ImageFeatureMatching, pts),  // bytes offset in struct
    nullptr,  // default value
    size_function__ImageFeatureMatching__pts,  // size() function pointer
    get_const_function__ImageFeatureMatching__pts,  // get_const(index) function pointer
    get_function__ImageFeatureMatching__pts,  // get(index) function pointer
    fetch_function__ImageFeatureMatching__pts,  // fetch(index, &value) function pointer
    assign_function__ImageFeatureMatching__pts,  // assign(index, value) function pointer
    resize_function__ImageFeatureMatching__pts  // resize(index) function pointer
  },
  {
    "all_camera_balls",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<interface::msg::CameraDetectionBalls>(),  // members of sub message
    true,  // is array
    2,  // array size
    false,  // is upper bound
    offsetof(interface::msg::ImageFeatureMatching, all_camera_balls),  // bytes offset in struct
    nullptr,  // default value
    size_function__ImageFeatureMatching__all_camera_balls,  // size() function pointer
    get_const_function__ImageFeatureMatching__all_camera_balls,  // get_const(index) function pointer
    get_function__ImageFeatureMatching__all_camera_balls,  // get(index) function pointer
    fetch_function__ImageFeatureMatching__all_camera_balls,  // fetch(index, &value) function pointer
    assign_function__ImageFeatureMatching__all_camera_balls,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ImageFeatureMatching_message_members = {
  "interface::msg",  // message namespace
  "ImageFeatureMatching",  // message name
  4,  // number of fields
  sizeof(interface::msg::ImageFeatureMatching),
  ImageFeatureMatching_message_member_array,  // message members
  ImageFeatureMatching_init_function,  // function to initialize message memory (memory has to be allocated)
  ImageFeatureMatching_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ImageFeatureMatching_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ImageFeatureMatching_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace interface


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<interface::msg::ImageFeatureMatching>()
{
  return &::interface::msg::rosidl_typesupport_introspection_cpp::ImageFeatureMatching_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface, msg, ImageFeatureMatching)() {
  return &::interface::msg::rosidl_typesupport_introspection_cpp::ImageFeatureMatching_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
