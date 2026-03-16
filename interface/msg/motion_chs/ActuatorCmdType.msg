# 执行机构命令类型枚举定义
# 指定执行器的具体控制方式

uint8 ACTUATOR_CMD_STOP=0      # 紧急停止 - 立即停止执行器运动
uint8 ACTUATOR_CMD_HOME=1      # 回零位 - 执行器返回机械零点
uint8 ACTUATOR_CMD_ABS_POS=2   # 绝对位置控制 - 移动到指定绝对位置
uint8 ACTUATOR_CMD_VELOCITY=3  # 速度控制 - 以指定速度连续运动
uint8 ACTUATOR_CMD_JOG=4       # 点动模式 - 增量式位置移动
uint8 ACTUATOR_CMD_CONTINU=5   # 连续模式 - 特殊连续运动控制
uint8 ACTUATOR_CMD_MAX=6       # 命令类型数量上限（内部使用）