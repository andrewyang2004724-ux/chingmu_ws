// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/CustomDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__STRUCT_HPP_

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
// Member 'detection3d'
#include "vision_msgs/msg/detail/detection3_d__struct.hpp"
// Member 'source_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.hpp"
// Member 'bbox2d'
#include "interface/msg/detail/bounding2_d__struct.hpp"
// Member 'grasp_poses'
#include "interface/msg/detail/grasp_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__CustomDetection __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__CustomDetection __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CustomDetection_
{
  using Type = CustomDetection_<ContainerAllocator>;

  explicit CustomDetection_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    detection3d(_init),
    source_cloud(_init),
    bbox2d(_init)
  {
    (void)_init;
  }

  explicit CustomDetection_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    detection3d(_alloc, _init),
    source_cloud(_alloc, _init),
    bbox2d(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _detection3d_type =
    vision_msgs::msg::Detection3D_<ContainerAllocator>;
  _detection3d_type detection3d;
  using _source_cloud_type =
    sensor_msgs::msg::PointCloud2_<ContainerAllocator>;
  _source_cloud_type source_cloud;
  using _bbox2d_type =
    interface::msg::Bounding2D_<ContainerAllocator>;
  _bbox2d_type bbox2d;
  using _grasp_poses_type =
    std::vector<interface::msg::GraspPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::GraspPose_<ContainerAllocator>>>;
  _grasp_poses_type grasp_poses;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__detection3d(
    const vision_msgs::msg::Detection3D_<ContainerAllocator> & _arg)
  {
    this->detection3d = _arg;
    return *this;
  }
  Type & set__source_cloud(
    const sensor_msgs::msg::PointCloud2_<ContainerAllocator> & _arg)
  {
    this->source_cloud = _arg;
    return *this;
  }
  Type & set__bbox2d(
    const interface::msg::Bounding2D_<ContainerAllocator> & _arg)
  {
    this->bbox2d = _arg;
    return *this;
  }
  Type & set__grasp_poses(
    const std::vector<interface::msg::GraspPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::GraspPose_<ContainerAllocator>>> & _arg)
  {
    this->grasp_poses = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::CustomDetection_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::CustomDetection_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::CustomDetection_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::CustomDetection_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::CustomDetection_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::CustomDetection_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::CustomDetection_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::CustomDetection_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::CustomDetection_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::CustomDetection_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__CustomDetection
    std::shared_ptr<interface::msg::CustomDetection_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__CustomDetection
    std::shared_ptr<interface::msg::CustomDetection_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CustomDetection_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->detection3d != other.detection3d) {
      return false;
    }
    if (this->source_cloud != other.source_cloud) {
      return false;
    }
    if (this->bbox2d != other.bbox2d) {
      return false;
    }
    if (this->grasp_poses != other.grasp_poses) {
      return false;
    }
    return true;
  }
  bool operator!=(const CustomDetection_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CustomDetection_

// alias to use template instance with default allocator
using CustomDetection =
  interface::msg::CustomDetection_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__STRUCT_HPP_
