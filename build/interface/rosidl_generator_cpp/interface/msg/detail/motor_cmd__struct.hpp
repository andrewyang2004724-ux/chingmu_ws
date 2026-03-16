// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_CMD__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface__msg__MotorCmd __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__MotorCmd __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MotorCmd_
{
  using Type = MotorCmd_<ContainerAllocator>;

  explicit MotorCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_id = 0;
      this->run_mode = 0;
      this->target_value = 0l;
    }
  }

  explicit MotorCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_id = 0;
      this->run_mode = 0;
      this->target_value = 0l;
    }
  }

  // field types and members
  using _node_id_type =
    uint8_t;
  _node_id_type node_id;
  using _run_mode_type =
    uint8_t;
  _run_mode_type run_mode;
  using _target_value_type =
    int32_t;
  _target_value_type target_value;

  // setters for named parameter idiom
  Type & set__node_id(
    const uint8_t & _arg)
  {
    this->node_id = _arg;
    return *this;
  }
  Type & set__run_mode(
    const uint8_t & _arg)
  {
    this->run_mode = _arg;
    return *this;
  }
  Type & set__target_value(
    const int32_t & _arg)
  {
    this->target_value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::MotorCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::MotorCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::MotorCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::MotorCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotorCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotorCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotorCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotorCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::MotorCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::MotorCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__MotorCmd
    std::shared_ptr<interface::msg::MotorCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__MotorCmd
    std::shared_ptr<interface::msg::MotorCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MotorCmd_ & other) const
  {
    if (this->node_id != other.node_id) {
      return false;
    }
    if (this->run_mode != other.run_mode) {
      return false;
    }
    if (this->target_value != other.target_value) {
      return false;
    }
    return true;
  }
  bool operator!=(const MotorCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MotorCmd_

// alias to use template instance with default allocator
using MotorCmd =
  interface::msg::MotorCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTOR_CMD__STRUCT_HPP_
