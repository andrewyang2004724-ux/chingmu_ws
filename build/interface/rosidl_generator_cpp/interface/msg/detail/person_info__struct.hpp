// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFO__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__PERSON_INFO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pos_in_world'
// Member 'user_velocity'
// Member 'pos_in_robot'
#include "interface/msg/detail/point3_d_stamped__struct.hpp"
// Member 'bbox2d'
#include "interface/msg/detail/ball2_d_info__struct.hpp"
// Member 'pose_keypoints'
// Member 'hit_point'
#include "interface/msg/detail/point3_d__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__PersonInfo __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__PersonInfo __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PersonInfo_
{
  using Type = PersonInfo_<ContainerAllocator>;

  explicit PersonInfo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pos_in_world(_init),
    user_velocity(_init),
    pos_in_robot(_init),
    bbox2d(_init),
    hit_point(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->user_id = 0ul;
      this->user_type = 0ul;
      this->pose_keypoints.fill(interface::msg::Point3D_<ContainerAllocator>{_init});
    }
  }

  explicit PersonInfo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pos_in_world(_alloc, _init),
    user_velocity(_alloc, _init),
    pos_in_robot(_alloc, _init),
    bbox2d(_alloc, _init),
    pose_keypoints(_alloc),
    hit_point(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->user_id = 0ul;
      this->user_type = 0ul;
      this->pose_keypoints.fill(interface::msg::Point3D_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _user_id_type =
    uint32_t;
  _user_id_type user_id;
  using _user_type_type =
    uint32_t;
  _user_type_type user_type;
  using _pos_in_world_type =
    interface::msg::Point3DStamped_<ContainerAllocator>;
  _pos_in_world_type pos_in_world;
  using _user_velocity_type =
    interface::msg::Point3DStamped_<ContainerAllocator>;
  _user_velocity_type user_velocity;
  using _pos_in_robot_type =
    interface::msg::Point3DStamped_<ContainerAllocator>;
  _pos_in_robot_type pos_in_robot;
  using _bbox2d_type =
    interface::msg::Ball2DInfo_<ContainerAllocator>;
  _bbox2d_type bbox2d;
  using _pose_keypoints_type =
    std::array<interface::msg::Point3D_<ContainerAllocator>, 33>;
  _pose_keypoints_type pose_keypoints;
  using _hit_point_type =
    interface::msg::Point3D_<ContainerAllocator>;
  _hit_point_type hit_point;

  // setters for named parameter idiom
  Type & set__user_id(
    const uint32_t & _arg)
  {
    this->user_id = _arg;
    return *this;
  }
  Type & set__user_type(
    const uint32_t & _arg)
  {
    this->user_type = _arg;
    return *this;
  }
  Type & set__pos_in_world(
    const interface::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->pos_in_world = _arg;
    return *this;
  }
  Type & set__user_velocity(
    const interface::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->user_velocity = _arg;
    return *this;
  }
  Type & set__pos_in_robot(
    const interface::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->pos_in_robot = _arg;
    return *this;
  }
  Type & set__bbox2d(
    const interface::msg::Ball2DInfo_<ContainerAllocator> & _arg)
  {
    this->bbox2d = _arg;
    return *this;
  }
  Type & set__pose_keypoints(
    const std::array<interface::msg::Point3D_<ContainerAllocator>, 33> & _arg)
  {
    this->pose_keypoints = _arg;
    return *this;
  }
  Type & set__hit_point(
    const interface::msg::Point3D_<ContainerAllocator> & _arg)
  {
    this->hit_point = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::PersonInfo_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::PersonInfo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::PersonInfo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::PersonInfo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::PersonInfo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::PersonInfo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::PersonInfo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::PersonInfo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::PersonInfo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::PersonInfo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__PersonInfo
    std::shared_ptr<interface::msg::PersonInfo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__PersonInfo
    std::shared_ptr<interface::msg::PersonInfo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PersonInfo_ & other) const
  {
    if (this->user_id != other.user_id) {
      return false;
    }
    if (this->user_type != other.user_type) {
      return false;
    }
    if (this->pos_in_world != other.pos_in_world) {
      return false;
    }
    if (this->user_velocity != other.user_velocity) {
      return false;
    }
    if (this->pos_in_robot != other.pos_in_robot) {
      return false;
    }
    if (this->bbox2d != other.bbox2d) {
      return false;
    }
    if (this->pose_keypoints != other.pose_keypoints) {
      return false;
    }
    if (this->hit_point != other.hit_point) {
      return false;
    }
    return true;
  }
  bool operator!=(const PersonInfo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PersonInfo_

// alias to use template instance with default allocator
using PersonInfo =
  interface::msg::PersonInfo_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFO__STRUCT_HPP_
