cmake_minimum_required(VERSION 3.8)
project(interface)

# Default to C99
if(NOT CMAKE_C_STANDARD)
  set(CMAKE_C_STANDARD 99)
endif()

# Default to C++14
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 14)
endif()


if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(vision_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)

# Add message files
rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/ArmStatus.msg"
  "msg/ArxJoint.msg"
  "msg/Bounding2D.msg"
  "msg/CartCommand.msg"
  "msg/DualCartCommand.msg"
  "msg/CustomDetection.msg"
  "msg/CustomDetectionArray.msg"
  "msg/GripperCommand.msg"
  "msg/JointCommand.msg"
  "msg/VlmCommand.msg"
  "msg/TaskDefine.msg"
  "msg/TaskParam.msg"
  "msg/TaskIntentionRequest.msg"
  "msg/TaskIntentionResponse.msg"
  "msg/TaskRequestNav.msg"
  "msg/TaskResponseNav.msg"
  "msg/TaskRequestMan.msg"
  "msg/TaskResponseMan.msg"
  "msg/GraspPoses.msg"
  "msg/GraspPose.msg"

  "msg/ArmMode.msg"
  "msg/DexterousHandPose.msg"
  "msg/JointState.msg"

  "msg/perception/ImageFeatureMatching.msg"
  "msg/perception/CameraDetectionBalls.msg"
  "msg/perception/CamerasDetsBalls.msg"
  "msg/perception/Ball2DInfo.msg"
  "msg/perception/Point3D.msg"
  "msg/perception/Point3DStamped.msg"
  "msg/perception/BallReceivePoint.msg"
  "msg/perception/BallTrajectoryPoints.msg"
  "msg/perception/BallPredictionsInfo.msg"
  "msg/perception/GroundBallDetection.msg"
  "msg/perception/GroundBallDetections.msg"
  "msg/perception/PersonInfo.msg"
  "msg/perception/PersonInfos.msg"

  "msg/motion_chs/MotorStatus.msg"
  "msg/motion_chs/MotorStatusArray.msg"
  "msg/motion_chs/ControlMode.msg"
  "msg/motion_chs/ActuatorCmdType.msg"
  "msg/motion_chs/ChassisVelocityCmd.msg"
  "msg/motion_chs/MotorCmd.msg"
  "msg/motion_chs/ActuatorParam.msg"
  "msg/motion_chs/ActuatorCmd.msg"
  "msg/motion_chs/ControlCommand.msg"
  "msg/motion_chs/MotionStatusReport.msg"
  
  DEPENDENCIES std_msgs vision_msgs sensor_msgs
      geometry_msgs
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
