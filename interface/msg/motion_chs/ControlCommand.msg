# 主控制命令消息 - 集成所有控制命令的统一接口

# 标准ROS消息头，包含时间戳和序列号
std_msgs/Header header

# 控制模式选择，决定后续哪个字段有效
uint8 control_mode

# 底盘速度命令（control_mode = MISKY_CTL_MODE_ALL时有效）
ChassisVelocityCmd chassis_cmd

# 轮组控制命令数组（control_mode = MISKY_CTL_MODE_WHEEL时有效）
# 支持同时控制多个轮子电机
MotorCmd[] wheel_cmds

# 执行机构命令数组（control_mode = MISKY_CTL_MODE_ACTUATOR时有效）
# 支持同时控制多个执行器
ActuatorCmd[] actuator_cmds

# 松弛模式标记（control_mode = MISKY_CTL_MODE_FREE时有效）
bool free_mode_active