// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/PersonInfos.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFOS__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__PERSON_INFOS__STRUCT_HPP_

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
// Member 'person_infos'
#include "interface/msg/detail/person_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__PersonInfos __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__PersonInfos __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PersonInfos_
{
  using Type = PersonInfos_<ContainerAllocator>;

  explicit PersonInfos_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->time_stamp = 0.0;
      this->person_num = 0ul;
      this->person_infos.fill(interface::msg::PersonInfo_<ContainerAllocator>{_init});
    }
  }

  explicit PersonInfos_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    person_infos(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->time_stamp = 0.0;
      this->person_num = 0ul;
      this->person_infos.fill(interface::msg::PersonInfo_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _time_stamp_type =
    double;
  _time_stamp_type time_stamp;
  using _person_num_type =
    uint32_t;
  _person_num_type person_num;
  using _person_infos_type =
    std::array<interface::msg::PersonInfo_<ContainerAllocator>, 10>;
  _person_infos_type person_infos;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__time_stamp(
    const double & _arg)
  {
    this->time_stamp = _arg;
    return *this;
  }
  Type & set__person_num(
    const uint32_t & _arg)
  {
    this->person_num = _arg;
    return *this;
  }
  Type & set__person_infos(
    const std::array<interface::msg::PersonInfo_<ContainerAllocator>, 10> & _arg)
  {
    this->person_infos = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::PersonInfos_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::PersonInfos_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::PersonInfos_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::PersonInfos_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::PersonInfos_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::PersonInfos_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::PersonInfos_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::PersonInfos_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::PersonInfos_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::PersonInfos_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__PersonInfos
    std::shared_ptr<interface::msg::PersonInfos_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__PersonInfos
    std::shared_ptr<interface::msg::PersonInfos_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PersonInfos_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->time_stamp != other.time_stamp) {
      return false;
    }
    if (this->person_num != other.person_num) {
      return false;
    }
    if (this->person_infos != other.person_infos) {
      return false;
    }
    return true;
  }
  bool operator!=(const PersonInfos_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PersonInfos_

// alias to use template instance with default allocator
using PersonInfos =
  interface::msg::PersonInfos_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFOS__STRUCT_HPP_
