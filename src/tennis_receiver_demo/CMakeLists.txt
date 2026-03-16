cmake_minimum_required(VERSION 3.8)
project(tennis_receiver_demo)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(interface REQUIRED)

add_executable(ball_predictions_listener_node
  src/ball_predictions_listener_node.cpp
)
ament_target_dependencies(ball_predictions_listener_node
  rclcpp
  interface
)

install(TARGETS ball_predictions_listener_node
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()
