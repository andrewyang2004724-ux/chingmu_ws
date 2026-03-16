// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/GroundBallDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'position'
// Member 'position_ego'
#include "geometry_msgs/msg/detail/point__struct.hpp"
// Member 'bbox2d'
#include "interface/msg/detail/ball2_d_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__GroundBallDetection __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__GroundBallDetection __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GroundBallDetection_
{
  using Type = GroundBallDetection_<ContainerAllocator>;

  explicit GroundBallDetection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : position(_init),
    position_ego(_init),
    bbox2d(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->timestamp = 0.0;
      this->id = 0l;
    }
  }

  explicit GroundBallDetection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : position(_alloc, _init),
    position_ego(_alloc, _init),
    bbox2d(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->timestamp = 0.0;
      this->id = 0l;
    }
  }

  // field types and members
  using _position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _position_type position;
  using _position_ego_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _position_ego_type position_ego;
  using _timestamp_type =
    double;
  _timestamp_type timestamp;
  using _id_type =
    int32_t;
  _id_type id;
  using _bbox2d_type =
    interface::msg::Ball2DInfo_<ContainerAllocator>;
  _bbox2d_type bbox2d;

  // setters for named parameter idiom
  Type & set__position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__position_ego(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->position_ego = _arg;
    return *this;
  }
  Type & set__timestamp(
    const double & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__id(
    const int32_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__bbox2d(
    const interface::msg::Ball2DInfo_<ContainerAllocator> & _arg)
  {
    this->bbox2d = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::GroundBallDetection_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::GroundBallDetection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::GroundBallDetection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::GroundBallDetection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::GroundBallDetection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::GroundBallDetection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::GroundBallDetection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::GroundBallDetection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::GroundBallDetection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::GroundBallDetection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__GroundBallDetection
    std::shared_ptr<interface::msg::GroundBallDetection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__GroundBallDetection
    std::shared_ptr<interface::msg::GroundBallDetection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GroundBallDetection_ & other) const
  {
    if (this->position != other.position) {
      return false;
    }
    if (this->position_ego != other.position_ego) {
      return false;
    }
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->bbox2d != other.bbox2d) {
      return false;
    }
    return true;
  }
  bool operator!=(const GroundBallDetection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GroundBallDetection_

// alias to use template instance with default allocator
using GroundBallDetection =
  interface::msg::GroundBallDetection_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__STRUCT_HPP_
