# MotorStatusArray.msg - 电机状态数组消息定义
# 该消息用于发布系统中所有电机和执行器的状态信息集合

# 电机状态数组
# 包含系统中所有电机（轮子电机、转向电机等）的状态信息
# 数组长度应与系统中实际电机数量一致，无效电机可用node_id=0标识
MotorStatus[] motors

# 执行器状态数组  
# 包含系统中所有执行器的状态信息
# 执行器通常采用位置控制模式，用于精确的运动控制
MotorStatus[] actuators

# 标准ROS消息头
# 包含时间戳和坐标系信息，用于消息同步和坐标变换
# header.stamp: 数据采集的时间戳
# header.frame_id: 数据关联的坐标系（通常为"base_link"或"world"）
std_msgs/Header header

# 坐标系标识符（冗余字段，建议使用header.frame_id）
# 为了向后兼容性保留，新代码建议使用header.frame_id
# 典型值: "base_link" - 机器人基座坐标系
#        "world" - 世界坐标系
string frame_id