# 底盘速度命令消息
# 用于控制底盘的整体运动

int32 linear_x    # X轴线速度 (单位: mm/s) - 正值前进，负值后退
int32 linear_y    # Y轴线速度 (单位: mm/s) - 正值左移，负值右移
int32 angular_z   # Z轴角速度 (单位: milli-degree/s) - 正值逆时针，负值顺时针