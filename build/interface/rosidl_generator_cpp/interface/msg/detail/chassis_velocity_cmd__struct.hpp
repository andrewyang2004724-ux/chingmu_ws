// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ChassisVelocityCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface__msg__ChassisVelocityCmd __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ChassisVelocityCmd __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ChassisVelocityCmd_
{
  using Type = ChassisVelocityCmd_<ContainerAllocator>;

  explicit ChassisVelocityCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_x = 0l;
      this->linear_y = 0l;
      this->angular_z = 0l;
    }
  }

  explicit ChassisVelocityCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->linear_x = 0l;
      this->linear_y = 0l;
      this->angular_z = 0l;
    }
  }

  // field types and members
  using _linear_x_type =
    int32_t;
  _linear_x_type linear_x;
  using _linear_y_type =
    int32_t;
  _linear_y_type linear_y;
  using _angular_z_type =
    int32_t;
  _angular_z_type angular_z;

  // setters for named parameter idiom
  Type & set__linear_x(
    const int32_t & _arg)
  {
    this->linear_x = _arg;
    return *this;
  }
  Type & set__linear_y(
    const int32_t & _arg)
  {
    this->linear_y = _arg;
    return *this;
  }
  Type & set__angular_z(
    const int32_t & _arg)
  {
    this->angular_z = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::ChassisVelocityCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ChassisVelocityCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ChassisVelocityCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ChassisVelocityCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ChassisVelocityCmd
    std::shared_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ChassisVelocityCmd
    std::shared_ptr<interface::msg::ChassisVelocityCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ChassisVelocityCmd_ & other) const
  {
    if (this->linear_x != other.linear_x) {
      return false;
    }
    if (this->linear_y != other.linear_y) {
      return false;
    }
    if (this->angular_z != other.angular_z) {
      return false;
    }
    return true;
  }
  bool operator!=(const ChassisVelocityCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ChassisVelocityCmd_

// alias to use template instance with default allocator
using ChassisVelocityCmd =
  interface::msg::ChassisVelocityCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__STRUCT_HPP_
