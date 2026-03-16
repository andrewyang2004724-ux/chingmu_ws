// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice
#include "tennis_interfaces/msg/detail/ball_predictions_info__rosidl_typesupport_fastrtps_cpp.hpp"
#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace std_msgs
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const std_msgs::msg::Header &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  std_msgs::msg::Header &);
size_t get_serialized_size(
  const std_msgs::msg::Header &,
  size_t current_alignment);
size_t
max_serialized_size_Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace std_msgs

namespace geometry_msgs
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const geometry_msgs::msg::Pose &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  geometry_msgs::msg::Pose &);
size_t get_serialized_size(
  const geometry_msgs::msg::Pose &,
  size_t current_alignment);
size_t
max_serialized_size_Pose(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace geometry_msgs

namespace tennis_interfaces
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const tennis_interfaces::msg::BallReceivePoint &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  tennis_interfaces::msg::BallReceivePoint &);
size_t get_serialized_size(
  const tennis_interfaces::msg::BallReceivePoint &,
  size_t current_alignment);
size_t
max_serialized_size_BallReceivePoint(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace tennis_interfaces

// functions for tennis_interfaces::msg::BallReceivePoint already declared above

// functions for tennis_interfaces::msg::BallReceivePoint already declared above

// functions for tennis_interfaces::msg::BallReceivePoint already declared above

// functions for tennis_interfaces::msg::BallReceivePoint already declared above

namespace tennis_interfaces
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const tennis_interfaces::msg::BallTrajectoryPoints &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  tennis_interfaces::msg::BallTrajectoryPoints &);
size_t get_serialized_size(
  const tennis_interfaces::msg::BallTrajectoryPoints &,
  size_t current_alignment);
size_t
max_serialized_size_BallTrajectoryPoints(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace tennis_interfaces

// functions for tennis_interfaces::msg::BallTrajectoryPoints already declared above

namespace tennis_interfaces
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const tennis_interfaces::msg::Point3DStamped &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  tennis_interfaces::msg::Point3DStamped &);
size_t get_serialized_size(
  const tennis_interfaces::msg::Point3DStamped &,
  size_t current_alignment);
size_t
max_serialized_size_Point3DStamped(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace tennis_interfaces

// functions for tennis_interfaces::msg::Point3DStamped already declared above

// functions for tennis_interfaces::msg::Point3DStamped already declared above

// functions for tennis_interfaces::msg::Point3DStamped already declared above


namespace tennis_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tennis_interfaces
cdr_serialize(
  const tennis_interfaces::msg::BallPredictionsInfo & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.header,
    cdr);
  // Member: traj_id
  cdr << ros_message.traj_id;
  // Member: traj_type
  cdr << ros_message.traj_type;
  // Member: init_time_stamp
  cdr << ros_message.init_time_stamp;
  // Member: last_time_stamp
  cdr << ros_message.last_time_stamp;
  // Member: robot_pose
  geometry_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.robot_pose,
    cdr);
  // Member: before_bounce_point
  {
    for (size_t i = 0; i < 3; i++) {
      tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.before_bounce_point[i],
        cdr);
    }
  }
  // Member: after_bounce_point_up
  {
    for (size_t i = 0; i < 3; i++) {
      tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.after_bounce_point_up[i],
        cdr);
    }
  }
  // Member: after_bounce_point_down
  {
    for (size_t i = 0; i < 3; i++) {
      tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.after_bounce_point_down[i],
        cdr);
    }
  }
  // Member: on_ground_point
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.on_ground_point,
    cdr);
  // Member: bev_point
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.bev_point,
    cdr);
  // Member: position_points_in_robot_frame
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.position_points_in_robot_frame,
    cdr);
  // Member: position_points_in_world_frame
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.position_points_in_world_frame,
    cdr);
  // Member: velocity_current
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.velocity_current,
    cdr);
  // Member: velocity_average
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.velocity_average,
    cdr);
  // Member: over_net_point
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.over_net_point,
    cdr);
  // Member: rotation_current
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.rotation_current,
    cdr);
  // Member: rotation_type
  cdr << ros_message.rotation_type;
  // Member: rotation_speed
  cdr << ros_message.rotation_speed;
  // Member: hit_type
  cdr << ros_message.hit_type;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tennis_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  tennis_interfaces::msg::BallPredictionsInfo & ros_message)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.header);

  // Member: traj_id
  cdr >> ros_message.traj_id;

  // Member: traj_type
  cdr >> ros_message.traj_type;

  // Member: init_time_stamp
  cdr >> ros_message.init_time_stamp;

  // Member: last_time_stamp
  cdr >> ros_message.last_time_stamp;

  // Member: robot_pose
  geometry_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.robot_pose);

  // Member: before_bounce_point
  {
    for (size_t i = 0; i < 3; i++) {
      tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr,
        ros_message.before_bounce_point[i]);
    }
  }

  // Member: after_bounce_point_up
  {
    for (size_t i = 0; i < 3; i++) {
      tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr,
        ros_message.after_bounce_point_up[i]);
    }
  }

  // Member: after_bounce_point_down
  {
    for (size_t i = 0; i < 3; i++) {
      tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr,
        ros_message.after_bounce_point_down[i]);
    }
  }

  // Member: on_ground_point
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.on_ground_point);

  // Member: bev_point
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.bev_point);

  // Member: position_points_in_robot_frame
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.position_points_in_robot_frame);

  // Member: position_points_in_world_frame
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.position_points_in_world_frame);

  // Member: velocity_current
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.velocity_current);

  // Member: velocity_average
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.velocity_average);

  // Member: over_net_point
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.over_net_point);

  // Member: rotation_current
  tennis_interfaces::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.rotation_current);

  // Member: rotation_type
  cdr >> ros_message.rotation_type;

  // Member: rotation_speed
  cdr >> ros_message.rotation_speed;

  // Member: hit_type
  cdr >> ros_message.hit_type;

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tennis_interfaces
get_serialized_size(
  const tennis_interfaces::msg::BallPredictionsInfo & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: header

  current_alignment +=
    std_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.header, current_alignment);
  // Member: traj_id
  {
    size_t item_size = sizeof(ros_message.traj_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: traj_type
  {
    size_t item_size = sizeof(ros_message.traj_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: init_time_stamp
  {
    size_t item_size = sizeof(ros_message.init_time_stamp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: last_time_stamp
  {
    size_t item_size = sizeof(ros_message.last_time_stamp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: robot_pose

  current_alignment +=
    geometry_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.robot_pose, current_alignment);
  // Member: before_bounce_point
  {
    size_t array_size = 3;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.before_bounce_point[index], current_alignment);
    }
  }
  // Member: after_bounce_point_up
  {
    size_t array_size = 3;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.after_bounce_point_up[index], current_alignment);
    }
  }
  // Member: after_bounce_point_down
  {
    size_t array_size = 3;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.after_bounce_point_down[index], current_alignment);
    }
  }
  // Member: on_ground_point

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.on_ground_point, current_alignment);
  // Member: bev_point

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.bev_point, current_alignment);
  // Member: position_points_in_robot_frame

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.position_points_in_robot_frame, current_alignment);
  // Member: position_points_in_world_frame

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.position_points_in_world_frame, current_alignment);
  // Member: velocity_current

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.velocity_current, current_alignment);
  // Member: velocity_average

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.velocity_average, current_alignment);
  // Member: over_net_point

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.over_net_point, current_alignment);
  // Member: rotation_current

  current_alignment +=
    tennis_interfaces::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.rotation_current, current_alignment);
  // Member: rotation_type
  {
    size_t item_size = sizeof(ros_message.rotation_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: rotation_speed
  {
    size_t item_size = sizeof(ros_message.rotation_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: hit_type
  {
    size_t item_size = sizeof(ros_message.hit_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_tennis_interfaces
max_serialized_size_BallPredictionsInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: header
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        std_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: traj_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: traj_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: init_time_stamp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: last_time_stamp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: robot_pose
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        geometry_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_Pose(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: before_bounce_point
  {
    size_t array_size = 3;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: after_bounce_point_up
  {
    size_t array_size = 3;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: after_bounce_point_down
  {
    size_t array_size = 3;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: on_ground_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: bev_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: position_points_in_robot_frame
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallTrajectoryPoints(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: position_points_in_world_frame
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_BallTrajectoryPoints(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: velocity_current
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: velocity_average
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: over_net_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: rotation_current
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        tennis_interfaces::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: rotation_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rotation_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: hit_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = tennis_interfaces::msg::BallPredictionsInfo;
    is_plain =
      (
      offsetof(DataType, hit_type) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _BallPredictionsInfo__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const tennis_interfaces::msg::BallPredictionsInfo *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _BallPredictionsInfo__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<tennis_interfaces::msg::BallPredictionsInfo *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _BallPredictionsInfo__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const tennis_interfaces::msg::BallPredictionsInfo *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _BallPredictionsInfo__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_BallPredictionsInfo(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _BallPredictionsInfo__callbacks = {
  "tennis_interfaces::msg",
  "BallPredictionsInfo",
  _BallPredictionsInfo__cdr_serialize,
  _BallPredictionsInfo__cdr_deserialize,
  _BallPredictionsInfo__get_serialized_size,
  _BallPredictionsInfo__max_serialized_size
};

static rosidl_message_type_support_t _BallPredictionsInfo__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_BallPredictionsInfo__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace tennis_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_tennis_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<tennis_interfaces::msg::BallPredictionsInfo>()
{
  return &tennis_interfaces::msg::typesupport_fastrtps_cpp::_BallPredictionsInfo__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, tennis_interfaces, msg, BallPredictionsInfo)() {
  return &tennis_interfaces::msg::typesupport_fastrtps_cpp::_BallPredictionsInfo__handle;
}

#ifdef __cplusplus
}
#endif
