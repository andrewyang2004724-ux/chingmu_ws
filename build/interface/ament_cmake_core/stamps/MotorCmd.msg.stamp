# 单个电机控制命令消息
# 用于对单个电机进行精确控制

uint8 node_id       # 电机节点ID (1-255)，用于标识目标电机
uint8 run_mode      # 运行模式 (参考MOTOR_MODE_E枚举)
int32 target_value  # 目标值 (单位根据run_mode确定)
                    # 速度模式: RPM (转/分钟)
                    # 位置模式: 编码器计数
                    # 电流模式: mA (毫安)的1/1000