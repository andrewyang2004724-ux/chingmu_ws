// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from tennis_interfaces:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'points'
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__tennis_interfaces__msg__BallTrajectoryPoints __attribute__((deprecated))
#else
# define DEPRECATED__tennis_interfaces__msg__BallTrajectoryPoints __declspec(deprecated)
#endif

namespace tennis_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BallTrajectoryPoints_
{
  using Type = BallTrajectoryPoints_<ContainerAllocator>;

  explicit BallTrajectoryPoints_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit BallTrajectoryPoints_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _points_type =
    std::vector<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>>;
  _points_type points;

  // setters for named parameter idiom
  Type & set__points(
    const std::vector<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>> & _arg)
  {
    this->points = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> *;
  using ConstRawPtr =
    const tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__tennis_interfaces__msg__BallTrajectoryPoints
    std::shared_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__tennis_interfaces__msg__BallTrajectoryPoints
    std::shared_ptr<tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BallTrajectoryPoints_ & other) const
  {
    if (this->points != other.points) {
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
  tennis_interfaces::msg::BallTrajectoryPoints_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__STRUCT_HPP_
