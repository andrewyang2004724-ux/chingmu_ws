// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/MotorStatus.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface__msg__MotorStatus __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__MotorStatus __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MotorStatus_
{
  using Type = MotorStatus_<ContainerAllocator>;

  explicit MotorStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_id = 0;
      this->run_mode = 0;
      this->node_state = 0;
      this->error_type = 0;
      this->actual_value = 0l;
      this->target_value = 0l;
      this->timestamp = 0ull;
    }
  }

  explicit MotorStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->node_id = 0;
      this->run_mode = 0;
      this->node_state = 0;
      this->error_type = 0;
      this->actual_value = 0l;
      this->target_value = 0l;
      this->timestamp = 0ull;
    }
  }

  // field types and members
  using _node_id_type =
    uint8_t;
  _node_id_type node_id;
  using _run_mode_type =
    uint8_t;
  _run_mode_type run_mode;
  using _node_state_type =
    uint8_t;
  _node_state_type node_state;
  using _error_type_type =
    uint8_t;
  _error_type_type error_type;
  using _actual_value_type =
    int32_t;
  _actual_value_type actual_value;
  using _target_value_type =
    int32_t;
  _target_value_type target_value;
  using _timestamp_type =
    uint64_t;
  _timestamp_type timestamp;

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
  Type & set__node_state(
    const uint8_t & _arg)
  {
    this->node_state = _arg;
    return *this;
  }
  Type & set__error_type(
    const uint8_t & _arg)
  {
    this->error_type = _arg;
    return *this;
  }
  Type & set__actual_value(
    const int32_t & _arg)
  {
    this->actual_value = _arg;
    return *this;
  }
  Type & set__target_value(
    const int32_t & _arg)
  {
    this->target_value = _arg;
    return *this;
  }
  Type & set__timestamp(
    const uint64_t & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::MotorStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::MotorStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::MotorStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::MotorStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotorStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotorStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotorStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotorStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::MotorStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::MotorStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__MotorStatus
    std::shared_ptr<interface::msg::MotorStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__MotorStatus
    std::shared_ptr<interface::msg::MotorStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MotorStatus_ & other) const
  {
    if (this->node_id != other.node_id) {
      return false;
    }
    if (this->run_mode != other.run_mode) {
      return false;
    }
    if (this->node_state != other.node_state) {
      return false;
    }
    if (this->error_type != other.error_type) {
      return false;
    }
    if (this->actual_value != other.actual_value) {
      return false;
    }
    if (this->target_value != other.target_value) {
      return false;
    }
    if (this->timestamp != other.timestamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const MotorStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MotorStatus_

// alias to use template instance with default allocator
using MotorStatus =
  interface::msg::MotorStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS__STRUCT_HPP_
