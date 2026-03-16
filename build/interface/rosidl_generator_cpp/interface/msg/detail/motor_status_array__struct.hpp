// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/MotorStatusArray.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'motors'
// Member 'actuators'
#include "interface/msg/detail/motor_status__struct.hpp"
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__MotorStatusArray __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__MotorStatusArray __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MotorStatusArray_
{
  using Type = MotorStatusArray_<ContainerAllocator>;

  explicit MotorStatusArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->frame_id = "";
    }
  }

  explicit MotorStatusArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    frame_id(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->frame_id = "";
    }
  }

  // field types and members
  using _motors_type =
    std::vector<interface::msg::MotorStatus_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::MotorStatus_<ContainerAllocator>>>;
  _motors_type motors;
  using _actuators_type =
    std::vector<interface::msg::MotorStatus_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::MotorStatus_<ContainerAllocator>>>;
  _actuators_type actuators;
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _frame_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _frame_id_type frame_id;

  // setters for named parameter idiom
  Type & set__motors(
    const std::vector<interface::msg::MotorStatus_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::MotorStatus_<ContainerAllocator>>> & _arg)
  {
    this->motors = _arg;
    return *this;
  }
  Type & set__actuators(
    const std::vector<interface::msg::MotorStatus_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::MotorStatus_<ContainerAllocator>>> & _arg)
  {
    this->actuators = _arg;
    return *this;
  }
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__frame_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->frame_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::MotorStatusArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::MotorStatusArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::MotorStatusArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::MotorStatusArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotorStatusArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotorStatusArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotorStatusArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotorStatusArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::MotorStatusArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::MotorStatusArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__MotorStatusArray
    std::shared_ptr<interface::msg::MotorStatusArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__MotorStatusArray
    std::shared_ptr<interface::msg::MotorStatusArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MotorStatusArray_ & other) const
  {
    if (this->motors != other.motors) {
      return false;
    }
    if (this->actuators != other.actuators) {
      return false;
    }
    if (this->header != other.header) {
      return false;
    }
    if (this->frame_id != other.frame_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const MotorStatusArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MotorStatusArray_

// alias to use template instance with default allocator
using MotorStatusArray =
  interface::msg::MotorStatusArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__STRUCT_HPP_
