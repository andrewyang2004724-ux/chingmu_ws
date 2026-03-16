# motion_status_report.msg
# 系统状态报告消息

std_msgs/Header header

# IMU姿态信息
float32 imu_roll                    # IMU x 轴倾角（滚转角） rad
float32 imu_pitch                   # IMU y 轴倾角（俯仰角） rad

# IMU角速度信息
float32 imu_ang_vel_x               # IMU x轴角速度（滚转方向） rad/s
float32 imu_ang_vel_y               # IMU y轴角速度（俯仰方向） rad/s
float32 imu_ang_vel_z               # IMU z轴角速度（偏航方向） rad/s

# 底盘速度信息（基于轮速计算）
float32 lin_vel_x                    # 底盘线速度 X 方向 m/s
float32 lin_vel_y                    # 底盘线速度 Y 方向 m/s
float32 ang_vel_z                    # 底盘角速度 Z 方向 rad/s

# 轮子状态信息
float32[4] wheel_vel                # 轮子速度 m/s [0左前, 1左后, 2右后, 3右前]
float32[4] steer_pos                # 转向位置 rad [0左前, 1左后, 2右后, 3右前]
float32[4] steer_vel                # 转向速度 rad/s [0左前, 1左后, 2右后, 3右前]

# 发球机构状态
float32 serving_pitch               # 发球俯仰角 rad
float32 serving_pitch_vel           # 发球俯仰角速度 rad/s
float32[2] serving_wheel_vel        # 发球轮速度 m/s [0上发球轮, 1下发球轮]
float32 serving_cooldown            # 发球冷却时间 s