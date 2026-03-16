cmake_minimum_required(VERSION 3.8)
project(tennis_truth_bridge)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(interface REQUIRED)
find_package(eigen3_cmake_module REQUIRED)
find_package(Eigen3 REQUIRED)

add_executable(mocap_to_ball_predictions_node
  src/mocap_to_ball_predictions_node.cpp
)
target_include_directories(mocap_to_ball_predictions_node PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include>
  ${Eigen3_INCLUDE_DIRS}
)
ament_target_dependencies(mocap_to_ball_predictions_node
  rclcpp
  geometry_msgs
  std_msgs
  interface
  Eigen3
)

install(TARGETS mocap_to_ball_predictions_node
  DESTINATION lib/${PROJECT_NAME}
)

add_executable(fake_mocap_source_node
  src/fake_mocap_source_node.cpp
)
ament_target_dependencies(fake_mocap_source_node
  rclcpp
  geometry_msgs
  std_msgs
)
install(TARGETS fake_mocap_source_node
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()
