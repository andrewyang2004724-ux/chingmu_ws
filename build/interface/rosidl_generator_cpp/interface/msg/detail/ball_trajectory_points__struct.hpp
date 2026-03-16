// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_HPP_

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
// Member 'points'
#include "interface/msg/detail/point3_d_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__BallTrajectoryPoints __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__BallTrajectoryPoints __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BallTrajectoryPoints_
{
  using Type = BallTrajectoryPoints_<ContainerAllocator>;

  explicit BallTrajectoryPoints_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->num_points = 0ul;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      std::fill<typename std::array<uint32_t, 60>::iterator, uint32_t>(this->point_types.begin(), this->point_types.end(), 0ul);
      this->num_points = 0ul;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->points.fill(interface::msg::Point3DStamped_<ContainerAllocator>{_init});
      std::fill<typename std::array<uint32_t, 60>::iterator, uint32_t>(this->point_types.begin(), this->point_types.end(), 0ul);
    }
  }

  explicit BallTrajectoryPoints_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    points(_alloc),
    point_types(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->num_points = 0ul;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      std::fill<typename std::array<uint32_t, 60>::iterator, uint32_t>(this->point_types.begin(), this->point_types.end(), 0ul);
      this->num_points = 0ul;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->points.fill(interface::msg::Point3DStamped_<ContainerAllocator>{_alloc, _init});
      std::fill<typename std::array<uint32_t, 60>::iterator, uint32_t>(this->point_types.begin(), this->point_types.end(), 0ul);
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _points_type =
    std::array<interface::msg::Point3DStamped_<ContainerAllocator>, 60>;
  _points_type points;
  using _point_types_type =
    std::array<uint32_t, 60>;
  _point_types_type point_types;
  using _num_points_type =
    uint32_t;
  _num_points_type num_points;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__points(
    const std::array<interface::msg::Point3DStamped_<ContainerAllocator>, 60> & _arg)
  {
    this->points = _arg;
    return *this;
  }
  Type & set__point_types(
    const std::array<uint32_t, 60> & _arg)
  {
    this->point_types = _arg;
    return *this;
  }
  Type & set__num_points(
    const uint32_t & _arg)
  {
    this->num_points = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::BallTrajectoryPoints_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::BallTrajectoryPoints_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::BallTrajectoryPoints_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::BallTrajectoryPoints_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__BallTrajectoryPoints
    std::shared_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__BallTrajectoryPoints
    std::shared_ptr<interface::msg::BallTrajectoryPoints_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BallTrajectoryPoints_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->points != other.points) {
      return false;
    }
    if (this->point_types != other.point_types) {
      return false;
    }
    if (this->num_points != other.num_points) {
      return false;
    }
    return true;
  }
  bool operator!=(const BallTrajectoryPoints_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BallTrajectoryPoints_

// alias to use template instance with default allocator
using BallTrajectoryPoints =
  interface::msg::BallTrajectoryPoints_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_HPP_
