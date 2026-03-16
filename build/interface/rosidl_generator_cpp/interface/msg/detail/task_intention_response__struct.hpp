// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/TaskIntentionResponse.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__interface__msg__TaskIntentionResponse __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__TaskIntentionResponse __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TaskIntentionResponse_
{
  using Type = TaskIntentionResponse_<ContainerAllocator>;

  explicit TaskIntentionResponse_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_result = 0;
      this->error = 0l;
    }
  }

  explicit TaskIntentionResponse_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_result = 0;
      this->error = 0l;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_seq_type =
    uint32_t;
  _control_seq_type control_seq;
  using _control_result_type =
    uint8_t;
  _control_result_type control_result;
  using _error_type =
    int32_t;
  _error_type error;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__control_seq(
    const uint32_t & _arg)
  {
    this->control_seq = _arg;
    return *this;
  }
  Type & set__control_result(
    const uint8_t & _arg)
  {
    this->control_result = _arg;
    return *this;
  }
  Type & set__error(
    const int32_t & _arg)
  {
    this->error = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::TaskIntentionResponse_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::TaskIntentionResponse_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskIntentionResponse_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskIntentionResponse_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__TaskIntentionResponse
    std::shared_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__TaskIntentionResponse
    std::shared_ptr<interface::msg::TaskIntentionResponse_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TaskIntentionResponse_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_seq != other.control_seq) {
      return false;
    }
    if (this->control_result != other.control_result) {
      return false;
    }
    if (this->error != other.error) {
      return false;
    }
    return true;
  }
  bool operator!=(const TaskIntentionResponse_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TaskIntentionResponse_

// alias to use template instance with default allocator
using TaskIntentionResponse =
  interface::msg::TaskIntentionResponse_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__STRUCT_HPP_
