// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_HPP_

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
// Member 'robot_pose'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'before_bounce_point'
// Member 'after_bounce_point_up'
// Member 'after_bounce_point_down'
// Member 'on_ground_point'
// Member 'bev_point'
#include "tennis_interfaces/msg/detail/ball_receive_point__struct.hpp"
// Member 'position_points_in_robot_frame'
// Member 'position_points_in_world_frame'
#include "tennis_interfaces/msg/detail/ball_trajectory_points__struct.hpp"
// Member 'velocity_current'
// Member 'velocity_average'
// Member 'over_net_point'
// Member 'rotation_current'
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__tennis_interfaces__msg__BallPredictionsInfo __attribute__((deprecated))
#else
# define DEPRECATED__tennis_interfaces__msg__BallPredictionsInfo __declspec(deprecated)
#endif

namespace tennis_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BallPredictionsInfo_
{
  using Type = BallPredictionsInfo_<ContainerAllocator>;

  explicit BallPredictionsInfo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    robot_pose(_init),
    on_ground_point(_init),
    bev_point(_init),
    position_points_in_robot_frame(_init),
    position_points_in_world_frame(_init),
    velocity_current(_init),
    velocity_average(_init),
    over_net_point(_init),
    rotation_current(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->traj_id = 0ul;
      this->traj_type = 0ul;
      this->init_time_stamp = 0.0;
      this->last_time_stamp = 0.0;
      this->rotation_type = 0ul;
      this->rotation_speed = 0.0f;
      this->hit_type = 0ul;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->traj_id = 0ul;
      this->traj_type = 0ul;
      this->init_time_stamp = 0.0;
      this->last_time_stamp = 0.0;
      this->rotation_type = 0ul;
      this->rotation_speed = 0.0f;
      this->hit_type = 0ul;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->before_bounce_point.fill(tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>{_init});
      this->after_bounce_point_up.fill(tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>{_init});
      this->after_bounce_point_down.fill(tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>{_init});
    }
  }

  explicit BallPredictionsInfo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    robot_pose(_alloc, _init),
    before_bounce_point(_alloc),
    after_bounce_point_up(_alloc),
    after_bounce_point_down(_alloc),
    on_ground_point(_alloc, _init),
    bev_point(_alloc, _init),
    position_points_in_robot_frame(_alloc, _init),
    position_points_in_world_frame(_alloc, _init),
    velocity_current(_alloc, _init),
    velocity_average(_alloc, _init),
    over_net_point(_alloc, _init),
    rotation_current(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->traj_id = 0ul;
      this->traj_type = 0ul;
      this->init_time_stamp = 0.0;
      this->last_time_stamp = 0.0;
      this->rotation_type = 0ul;
      this->rotation_speed = 0.0f;
      this->hit_type = 0ul;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->traj_id = 0ul;
      this->traj_type = 0ul;
      this->init_time_stamp = 0.0;
      this->last_time_stamp = 0.0;
      this->rotation_type = 0ul;
      this->rotation_speed = 0.0f;
      this->hit_type = 0ul;
    }
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->before_bounce_point.fill(tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>{_alloc, _init});
      this->after_bounce_point_up.fill(tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>{_alloc, _init});
      this->after_bounce_point_down.fill(tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _traj_id_type =
    uint32_t;
  _traj_id_type traj_id;
  using _traj_type_type =
    uint32_t;
  _traj_type_type traj_type;
  using _init_time_stamp_type =
    double;
  _init_time_stamp_type init_time_stamp;
  using _last_time_stamp_type =
    double;
  _last_time_stamp_type last_time_stamp;
  using _robot_pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _robot_pose_type robot_pose;
  using _before_bounce_point_type =
    std::array<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, 3>;
  _before_bounce_point_type before_bounce_point;
  using _after_bounce_point_up_type =
    std::array<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, 3>;
  _after_bounce_point_up_type after_bounce_point_up;
  using _after_bounce_point_down_type =
    std::array<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, 3>;
  _after_bounce_point_down_type after_bounce_point_down;
  using _on_ground_point_type =
    tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>;
  _on_ground_point_type on_ground_point;
  using _bev_point_type =
    tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>;
  _bev_point_type bev_point;
  using _position_points_in_robot_frame_type =
    tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>;
  _position_points_in_robot_frame_type position_points_in_robot_frame;
  using _position_points_in_world_frame_type =
    tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator>;
  _position_points_in_world_frame_type position_points_in_world_frame;
  using _velocity_current_type =
    tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>;
  _velocity_current_type velocity_current;
  using _velocity_average_type =
    tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>;
  _velocity_average_type velocity_average;
  using _over_net_point_type =
    tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>;
  _over_net_point_type over_net_point;
  using _rotation_current_type =
    tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>;
  _rotation_current_type rotation_current;
  using _rotation_type_type =
    uint32_t;
  _rotation_type_type rotation_type;
  using _rotation_speed_type =
    float;
  _rotation_speed_type rotation_speed;
  using _hit_type_type =
    uint32_t;
  _hit_type_type hit_type;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__traj_id(
    const uint32_t & _arg)
  {
    this->traj_id = _arg;
    return *this;
  }
  Type & set__traj_type(
    const uint32_t & _arg)
  {
    this->traj_type = _arg;
    return *this;
  }
  Type & set__init_time_stamp(
    const double & _arg)
  {
    this->init_time_stamp = _arg;
    return *this;
  }
  Type & set__last_time_stamp(
    const double & _arg)
  {
    this->last_time_stamp = _arg;
    return *this;
  }
  Type & set__robot_pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->robot_pose = _arg;
    return *this;
  }
  Type & set__before_bounce_point(
    const std::array<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, 3> & _arg)
  {
    this->before_bounce_point = _arg;
    return *this;
  }
  Type & set__after_bounce_point_up(
    const std::array<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, 3> & _arg)
  {
    this->after_bounce_point_up = _arg;
    return *this;
  }
  Type & set__after_bounce_point_down(
    const std::array<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, 3> & _arg)
  {
    this->after_bounce_point_down = _arg;
    return *this;
  }
  Type & set__on_ground_point(
    const tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> & _arg)
  {
    this->on_ground_point = _arg;
    return *this;
  }
  Type & set__bev_point(
    const tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> & _arg)
  {
    this->bev_point = _arg;
    return *this;
  }
  Type & set__position_points_in_robot_frame(
    const tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> & _arg)
  {
    this->position_points_in_robot_frame = _arg;
    return *this;
  }
  Type & set__position_points_in_world_frame(
    const tennis_interfaces::msg::BallTrajectoryPoints_<ContainerAllocator> & _arg)
  {
    this->position_points_in_world_frame = _arg;
    return *this;
  }
  Type & set__velocity_current(
    const tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->velocity_current = _arg;
    return *this;
  }
  Type & set__velocity_average(
    const tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->velocity_average = _arg;
    return *this;
  }
  Type & set__over_net_point(
    const tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->over_net_point = _arg;
    return *this;
  }
  Type & set__rotation_current(
    const tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->rotation_current = _arg;
    return *this;
  }
  Type & set__rotation_type(
    const uint32_t & _arg)
  {
    this->rotation_type = _arg;
    return *this;
  }
  Type & set__rotation_speed(
    const float & _arg)
  {
    this->rotation_speed = _arg;
    return *this;
  }
  Type & set__hit_type(
    const uint32_t & _arg)
  {
    this->hit_type = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator> *;
  using ConstRawPtr =
    const tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__tennis_interfaces__msg__BallPredictionsInfo
    std::shared_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__tennis_interfaces__msg__BallPredictionsInfo
    std::shared_ptr<tennis_interfaces::msg::BallPredictionsInfo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BallPredictionsInfo_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->traj_id != other.traj_id) {
      return false;
    }
    if (this->traj_type != other.traj_type) {
      return false;
    }
    if (this->init_time_stamp != other.init_time_stamp) {
      return false;
    }
    if (this->last_time_stamp != other.last_time_stamp) {
      return false;
    }
    if (this->robot_pose != other.robot_pose) {
      return false;
    }
    if (this->before_bounce_point != other.before_bounce_point) {
      return false;
    }
    if (this->after_bounce_point_up != other.after_bounce_point_up) {
      return false;
    }
    if (this->after_bounce_point_down != other.after_bounce_point_down) {
      return false;
    }
    if (this->on_ground_point != other.on_ground_point) {
      return false;
    }
    if (this->bev_point != other.bev_point) {
      return false;
    }
    if (this->position_points_in_robot_frame != other.position_points_in_robot_frame) {
      return false;
    }
    if (this->position_points_in_world_frame != other.position_points_in_world_frame) {
      return false;
    }
    if (this->velocity_current != other.velocity_current) {
      return false;
    }
    if (this->velocity_average != other.velocity_average) {
      return false;
    }
    if (this->over_net_point != other.over_net_point) {
      return false;
    }
    if (this->rotation_current != other.rotation_current) {
      return false;
    }
    if (this->rotation_type != other.rotation_type) {
      return false;
    }
    if (this->rotation_speed != other.rotation_speed) {
      return false;
    }
    if (this->hit_type != other.hit_type) {
      return false;
    }
    return true;
  }
  bool operator!=(const BallPredictionsInfo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BallPredictionsInfo_

// alias to use template instance with default allocator
using BallPredictionsInfo =
  tennis_interfaces::msg::BallPredictionsInfo_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_HPP_
