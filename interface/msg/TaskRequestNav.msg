# #######################################################################################
# Control request message
# 1. 导航到目标位姿，控制底盘移动到目标位姿
# control_name: NavMoveBase
# target_pose:  目标位姿
# 2. 规划目标区域的移动路线
# control_name: NavPlanPath
# target_area:  目标区域，不规则区域的顶点
# 3. 控制底盘按照指定路线移动，遇到障碍物停下
# control_name: NavMovePath
# target_path:  目标路线
# #######################################################################################
std_msgs/Header      header          # 消息头
uint32               control_seq     # 控制序号，序号相同时为重复控制命令
bool                 control_enable  # 控制使能，True执行，False停止执行
std_msgs/String      control_name    # 控制功能名称
geometry_msgs/Pose   target_pose     # 目标位姿
geometry_msgs/Pose[] target_path     # 目标路径
geometry_msgs/Pose[] target_area     # 目标区域
