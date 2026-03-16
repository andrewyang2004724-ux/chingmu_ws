// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/CameraDetectionBalls.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__STRUCT_HPP_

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
// Member 'balls'
#include "interface/msg/detail/ball2_d_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__CameraDetectionBalls __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__CameraDetectionBalls __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CameraDetectionBalls_
{
  using Type = CameraDetectionBalls_<ContainerAllocator>;

  explicit CameraDetectionBalls_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0l;
      this->time_stamp = 0ll;
      this->frame_num = 0ul;
      this->ball_num = 0ul;
      this->balls.fill(interface::msg::Ball2DInfo_<ContainerAllocator>{_init});
    }
  }

  explicit CameraDetectionBalls_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    balls(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0l;
      this->time_stamp = 0ll;
      this->frame_num = 0ul;
      this->ball_num = 0ul;
      this->balls.fill(interface::msg::Ball2DInfo_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _camera_id_type =
    int32_t;
  _camera_id_type camera_id;
  using _time_stamp_type =
    int64_t;
  _time_stamp_type time_stamp;
  using _frame_num_type =
    uint32_t;
  _frame_num_type frame_num;
  using _ball_num_type =
    uint32_t;
  _ball_num_type ball_num;
  using _balls_type =
    std::array<interface::msg::Ball2DInfo_<ContainerAllocator>, 64>;
  _balls_type balls;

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
  Type & set__time_stamp(
    const int64_t & _arg)
  {
    this->time_stamp = _arg;
    return *this;
  }
  Type & set__frame_num(
    const uint32_t & _arg)
  {
    this->frame_num = _arg;
    return *this;
  }
  Type & set__ball_num(
    const uint32_t & _arg)
  {
    this->ball_num = _arg;
    return *this;
  }
  Type & set__balls(
    const std::array<interface::msg::Ball2DInfo_<ContainerAllocator>, 64> & _arg)
  {
    this->balls = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::CameraDetectionBalls_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::CameraDetectionBalls_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::CameraDetectionBalls_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::CameraDetectionBalls_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__CameraDetectionBalls
    std::shared_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__CameraDetectionBalls
    std::shared_ptr<interface::msg::CameraDetectionBalls_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CameraDetectionBalls_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->camera_id != other.camera_id) {
      return false;
    }
    if (this->time_stamp != other.time_stamp) {
      return false;
    }
    if (this->frame_num != other.frame_num) {
      return false;
    }
    if (this->ball_num != other.ball_num) {
      return false;
    }
    if (this->balls != other.balls) {
      return false;
    }
    return true;
  }
  bool operator!=(const CameraDetectionBalls_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CameraDetectionBalls_

// alias to use template instance with default allocator
using CameraDetectionBalls =
  interface::msg::CameraDetectionBalls_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CAMERA_DETECTION_BALLS__STRUCT_HPP_
