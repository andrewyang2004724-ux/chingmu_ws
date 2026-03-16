// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/TaskIntentionRequest.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__STRUCT_HPP_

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
// Member 'target_place'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'target_object'
#include "interface/msg/detail/custom_detection__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__TaskIntentionRequest __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__TaskIntentionRequest __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TaskIntentionRequest_
{
  using Type = TaskIntentionRequest_<ContainerAllocator>;

  explicit TaskIntentionRequest_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    target_place(_init),
    target_object(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_id = 0ull;
      this->control_enable = false;
    }
  }

  explicit TaskIntentionRequest_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    target_place(_alloc, _init),
    target_object(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_id = 0ull;
      this->control_enable = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_seq_type =
    uint32_t;
  _control_seq_type control_seq;
  using _control_id_type =
    uint64_t;
  _control_id_type control_id;
  using _control_enable_type =
    bool;
  _control_enable_type control_enable;
  using _target_place_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _target_place_type target_place;
  using _target_object_type =
    interface::msg::CustomDetection_<ContainerAllocator>;
  _target_object_type target_object;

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
  Type & set__control_id(
    const uint64_t & _arg)
  {
    this->control_id = _arg;
    return *this;
  }
  Type & set__control_enable(
    const bool & _arg)
  {
    this->control_enable = _arg;
    return *this;
  }
  Type & set__target_place(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->target_place = _arg;
    return *this;
  }
  Type & set__target_object(
    const interface::msg::CustomDetection_<ContainerAllocator> & _arg)
  {
    this->target_object = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::TaskIntentionRequest_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::TaskIntentionRequest_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskIntentionRequest_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskIntentionRequest_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__TaskIntentionRequest
    std::shared_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__TaskIntentionRequest
    std::shared_ptr<interface::msg::TaskIntentionRequest_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TaskIntentionRequest_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_seq != other.control_seq) {
      return false;
    }
    if (this->control_id != other.control_id) {
      return false;
    }
    if (this->control_enable != other.control_enable) {
      return false;
    }
    if (this->target_place != other.target_place) {
      return false;
    }
    if (this->target_object != other.target_object) {
      return false;
    }
    return true;
  }
  bool operator!=(const TaskIntentionRequest_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TaskIntentionRequest_

// alias to use template instance with default allocator
using TaskIntentionRequest =
  interface::msg::TaskIntentionRequest_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__STRUCT_HPP_
