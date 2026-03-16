std_msgs/Header header

uint32 traj_id 0 # 轨迹ID
uint32 traj_type 0 # 0:默认值, 1：来向球，2：去向球
float64 init_time_stamp 0.0 # seconds, 轨迹初始量测时间
float64 last_time_stamp 0.0 # seconds, 最新量测的时间

geometry_msgs/Pose robot_pose #最新量测对应的机器人位置

BallReceivePoint[3] before_bounce_point #落地之前的接球点
BallReceivePoint[3] after_bounce_point_up #反弹之后上升期的接球点
BallReceivePoint[3] after_bounce_point_down #反弹之后下降期的接球点
BallReceivePoint on_ground_point #落地点
BallReceivePoint bev_point # 本体坐标系下BEV接球点

BallTrajectoryPoints position_points_in_robot_frame #机器人坐标系下的轨迹点
BallTrajectoryPoints position_points_in_world_frame #世界坐标系下的轨迹点

Point3DStamped velocity_current #当前速度(t=0表示速度信息无效)
Point3DStamped velocity_average #平均速度(t=0表示速度信息无效)
Point3DStamped over_net_point # 过网点(t=0表示球还未过网)

Point3DStamped rotation_current #当前球的旋转
uint32 rotation_type 0 #旋转类型
float32 rotation_speed 0.0 #旋转速度
uint32 hit_type 0 #球路(上旋/下旋...)
