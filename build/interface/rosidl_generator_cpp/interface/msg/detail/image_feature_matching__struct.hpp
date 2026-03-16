// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ImageFeatureMatching.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'all_camera_balls'
#include "interface/msg/detail/camera_detection_balls__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__ImageFeatureMatching __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ImageFeatureMatching __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ImageFeatureMatching_
{
  using Type = ImageFeatureMatching_<ContainerAllocator>;

  explicit ImageFeatureMatching_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0l;
      this->all_camera_balls.fill(interface::msg::CameraDetectionBalls_<ContainerAllocator>{_init});
    }
  }

  explicit ImageFeatureMatching_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    all_camera_balls(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0l;
      this->all_camera_balls.fill(interface::msg::CameraDetectionBalls_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _camera_id_type =
    int32_t;
  _camera_id_type camera_id;
  using _pts_type =
    std::vector<uint32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint32_t>>;
  _pts_type pts;
  using _all_camera_balls_type =
    std::array<interface::msg::CameraDetectionBalls_<ContainerAllocator>, 2>;
  _all_camera_balls_type all_camera_balls;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__camera_id(
    const int32_t & _arg)
  {
    this->camera_id = _arg;
    return *this;
  }
  Type & set__pts(
    const std::vector<uint32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint32_t>> & _arg)
  {
    this->pts = _arg;
    return *this;
  }
  Type & set__all_camera_balls(
    const std::array<interface::msg::CameraDetectionBalls_<ContainerAllocator>, 2> & _arg)
  {
    this->all_camera_balls = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::ImageFeatureMatching_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ImageFeatureMatching_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ImageFeatureMatching_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ImageFeatureMatching_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ImageFeatureMatching
    std::shared_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ImageFeatureMatching
    std::shared_ptr<interface::msg::ImageFeatureMatching_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ImageFeatureMatching_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->camera_id != other.camera_id) {
      return false;
    }
    if (this->pts != other.pts) {
      return false;
    }
    if (this->all_camera_balls != other.all_camera_balls) {
      return false;
    }
    return true;
  }
  bool operator!=(const ImageFeatureMatching_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ImageFeatureMatching_

// alias to use template instance with default allocator
using ImageFeatureMatching =
  interface::msg::ImageFeatureMatching_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__IMAGE_FEATURE_MATCHING__STRUCT_HPP_
