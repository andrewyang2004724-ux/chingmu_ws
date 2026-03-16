# #######################################################################################
# Control request message
# 1. 移动到目标位姿，控制机械臂末端移动到目标位姿
# control_name: ManMoveArm
# target_pose:  目标位姿
# 2. 抓取目标物
# control_name: ManGrasp
# target_object:  目标物，目标物为空时随机抓取
# 3. 放置目标物
# control_name: ManPlace
# target_place:  目标位置，目标位置为空时随机放置
# #######################################################################################
std_msgs/Header      header          # 消息头
uint32               control_seq     # 控制序号，序号相同时为重复控制命令
bool                 control_enable  # 控制使能，True执行，False停止执行
std_msgs/String      control_name    # 控制功能名称
geometry_msgs/Pose   target_pose     # 目标位姿
TaskParam[]          target_object   # 目标物
TaskParam[]          target_place    # 目标位置
