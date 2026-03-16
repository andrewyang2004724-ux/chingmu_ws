// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/Ball2DInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL2_D_INFO__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__BALL2_D_INFO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface__msg__Ball2DInfo __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__Ball2DInfo __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Ball2DInfo_
{
  using Type = Ball2DInfo_<ContainerAllocator>;

  explicit Ball2DInfo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0l;
      this->id = 0ul;
      this->type = 0ul;
      this->score = 0.0f;
      this->x = 0.0f;
      this->y = 0.0f;
      this->w = 0.0f;
      this->h = 0.0f;
    }
  }

  explicit Ball2DInfo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->camera_id = 0l;
      this->id = 0ul;
      this->type = 0ul;
      this->score = 0.0f;
      this->x = 0.0f;
      this->y = 0.0f;
      this->w = 0.0f;
      this->h = 0.0f;
    }
  }

  // field types and members
  using _camera_id_type =
    int32_t;
  _camera_id_type camera_id;
  using _id_type =
    uint32_t;
  _id_type id;
  using _type_type =
    uint32_t;
  _type_type type;
  using _score_type =
    float;
  _score_type score;
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;
  using _w_type =
    float;
  _w_type w;
  using _h_type =
    float;
  _h_type h;

  // setters for named parameter idiom
  Type & set__camera_id(
    const int32_t & _arg)
  {
    this->camera_id = _arg;
    return *this;
  }
  Type & set__id(
    const uint32_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__type(
    const uint32_t & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__score(
    const float & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__w(
    const float & _arg)
  {
    this->w = _arg;
    return *this;
  }
  Type & set__h(
    const float & _arg)
  {
    this->h = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::Ball2DInfo_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::Ball2DInfo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::Ball2DInfo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::Ball2DInfo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::Ball2DInfo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::Ball2DInfo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::Ball2DInfo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::Ball2DInfo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::Ball2DInfo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::Ball2DInfo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__Ball2DInfo
    std::shared_ptr<interface::msg::Ball2DInfo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__Ball2DInfo
    std::shared_ptr<interface::msg::Ball2DInfo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Ball2DInfo_ & other) const
  {
    if (this->camera_id != other.camera_id) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->type != other.type) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->w != other.w) {
      return false;
    }
    if (this->h != other.h) {
      return false;
    }
    return true;
  }
  bool operator!=(const Ball2DInfo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Ball2DInfo_

// alias to use template instance with default allocator
using Ball2DInfo =
  interface::msg::Ball2DInfo_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BALL2_D_INFO__STRUCT_HPP_
