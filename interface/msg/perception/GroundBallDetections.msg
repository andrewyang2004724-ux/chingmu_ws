# 包含一帧内所有球检测结果

std_msgs/Header header    # 时间戳 + frame_id（世界/相机坐标系）
uint32 ball_num           # 追踪的球数量
GroundBallDetection[64] balls     # 每个球一个 BallDetection，动态数组（可扩展）
