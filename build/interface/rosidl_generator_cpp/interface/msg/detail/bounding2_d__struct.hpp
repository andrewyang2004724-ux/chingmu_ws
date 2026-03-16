// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/Bounding2D.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BOUNDING2_D__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__BOUNDING2_D__STRUCT_HPP_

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
// Member 'label'
// Member 'attribute'
#include "std_msgs/msg/detail/string__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__Bounding2D __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__Bounding2D __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Bounding2D_
{
  using Type = Bounding2D_<ContainerAllocator>;

  explicit Bounding2D_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    label(_init),
    attribute(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0ll;
      this->score = 0.0;
      this->x = 0.0;
      this->y = 0.0;
      this->theta = 0.0;
      this->size_x = 0.0;
      this->size_y = 0.0;
    }
  }

  explicit Bounding2D_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    label(_alloc, _init),
    attribute(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0ll;
      this->score = 0.0;
      this->x = 0.0;
      this->y = 0.0;
      this->theta = 0.0;
      this->size_x = 0.0;
      this->size_y = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _id_type =
    int64_t;
  _id_type id;
  using _score_type =
    double;
  _score_type score;
  using _label_type =
    std_msgs::msg::String_<ContainerAllocator>;
  _label_type label;
  using _attribute_type =
    std_msgs::msg::String_<ContainerAllocator>;
  _attribute_type attribute;
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _theta_type =
    double;
  _theta_type theta;
  using _size_x_type =
    double;
  _size_x_type size_x;
  using _size_y_type =
    double;
  _size_y_type size_y;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__id(
    const int64_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__score(
    const double & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__label(
    const std_msgs::msg::String_<ContainerAllocator> & _arg)
  {
    this->label = _arg;
    return *this;
  }
  Type & set__attribute(
    const std_msgs::msg::String_<ContainerAllocator> & _arg)
  {
    this->attribute = _arg;
    return *this;
  }
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__theta(
    const double & _arg)
  {
    this->theta = _arg;
    return *this;
  }
  Type & set__size_x(
    const double & _arg)
  {
    this->size_x = _arg;
    return *this;
  }
  Type & set__size_y(
    const double & _arg)
  {
    this->size_y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::Bounding2D_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::Bounding2D_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::Bounding2D_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::Bounding2D_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::Bounding2D_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::Bounding2D_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::Bounding2D_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::Bounding2D_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::Bounding2D_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::Bounding2D_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__Bounding2D
    std::shared_ptr<interface::msg::Bounding2D_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__Bounding2D
    std::shared_ptr<interface::msg::Bounding2D_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Bounding2D_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    if (this->label != other.label) {
      return false;
    }
    if (this->attribute != other.attribute) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->theta != other.theta) {
      return false;
    }
    if (this->size_x != other.size_x) {
      return false;
    }
    if (this->size_y != other.size_y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Bounding2D_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Bounding2D_

// alias to use template instance with default allocator
using Bounding2D =
  interface::msg::Bounding2D_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BOUNDING2_D__STRUCT_HPP_
