// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/DexterousHandPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__STRUCT_HPP_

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
# define DEPRECATED__interface__msg__DexterousHandPose __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__DexterousHandPose __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DexterousHandPose_
{
  using Type = DexterousHandPose_<ContainerAllocator>;

  explicit DexterousHandPose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->thumb = 0.0f;
      this->index = 0.0f;
      this->middle = 0.0f;
      this->ring = 0.0f;
      this->little = 0.0f;
      this->thumbyaw = 0.0f;
      this->thumbpitch = 0.0f;
      this->indexyaw = 0.0f;
      this->trifinger = 0.0f;
      this->thumbroll = 0.0f;
      this->indexroll = 0.0f;
      this->middleroll = 0.0f;
    }
  }

  explicit DexterousHandPose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->thumb = 0.0f;
      this->index = 0.0f;
      this->middle = 0.0f;
      this->ring = 0.0f;
      this->little = 0.0f;
      this->thumbyaw = 0.0f;
      this->thumbpitch = 0.0f;
      this->indexyaw = 0.0f;
      this->trifinger = 0.0f;
      this->thumbroll = 0.0f;
      this->indexroll = 0.0f;
      this->middleroll = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _thumb_type =
    float;
  _thumb_type thumb;
  using _index_type =
    float;
  _index_type index;
  using _middle_type =
    float;
  _middle_type middle;
  using _ring_type =
    float;
  _ring_type ring;
  using _little_type =
    float;
  _little_type little;
  using _thumbyaw_type =
    float;
  _thumbyaw_type thumbyaw;
  using _thumbpitch_type =
    float;
  _thumbpitch_type thumbpitch;
  using _indexyaw_type =
    float;
  _indexyaw_type indexyaw;
  using _trifinger_type =
    float;
  _trifinger_type trifinger;
  using _thumbroll_type =
    float;
  _thumbroll_type thumbroll;
  using _indexroll_type =
    float;
  _indexroll_type indexroll;
  using _middleroll_type =
    float;
  _middleroll_type middleroll;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__thumb(
    const float & _arg)
  {
    this->thumb = _arg;
    return *this;
  }
  Type & set__index(
    const float & _arg)
  {
    this->index = _arg;
    return *this;
  }
  Type & set__middle(
    const float & _arg)
  {
    this->middle = _arg;
    return *this;
  }
  Type & set__ring(
    const float & _arg)
  {
    this->ring = _arg;
    return *this;
  }
  Type & set__little(
    const float & _arg)
  {
    this->little = _arg;
    return *this;
  }
  Type & set__thumbyaw(
    const float & _arg)
  {
    this->thumbyaw = _arg;
    return *this;
  }
  Type & set__thumbpitch(
    const float & _arg)
  {
    this->thumbpitch = _arg;
    return *this;
  }
  Type & set__indexyaw(
    const float & _arg)
  {
    this->indexyaw = _arg;
    return *this;
  }
  Type & set__trifinger(
    const float & _arg)
  {
    this->trifinger = _arg;
    return *this;
  }
  Type & set__thumbroll(
    const float & _arg)
  {
    this->thumbroll = _arg;
    return *this;
  }
  Type & set__indexroll(
    const float & _arg)
  {
    this->indexroll = _arg;
    return *this;
  }
  Type & set__middleroll(
    const float & _arg)
  {
    this->middleroll = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::DexterousHandPose_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::DexterousHandPose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::DexterousHandPose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::DexterousHandPose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::DexterousHandPose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::DexterousHandPose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::DexterousHandPose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::DexterousHandPose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::DexterousHandPose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::DexterousHandPose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__DexterousHandPose
    std::shared_ptr<interface::msg::DexterousHandPose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__DexterousHandPose
    std::shared_ptr<interface::msg::DexterousHandPose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DexterousHandPose_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->thumb != other.thumb) {
      return false;
    }
    if (this->index != other.index) {
      return false;
    }
    if (this->middle != other.middle) {
      return false;
    }
    if (this->ring != other.ring) {
      return false;
    }
    if (this->little != other.little) {
      return false;
    }
    if (this->thumbyaw != other.thumbyaw) {
      return false;
    }
    if (this->thumbpitch != other.thumbpitch) {
      return false;
    }
    if (this->indexyaw != other.indexyaw) {
      return false;
    }
    if (this->trifinger != other.trifinger) {
      return false;
    }
    if (this->thumbroll != other.thumbroll) {
      return false;
    }
    if (this->indexroll != other.indexroll) {
      return false;
    }
    if (this->middleroll != other.middleroll) {
      return false;
    }
    return true;
  }
  bool operator!=(const DexterousHandPose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DexterousHandPose_

// alias to use template instance with default allocator
using DexterousHandPose =
  interface::msg::DexterousHandPose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__STRUCT_HPP_
