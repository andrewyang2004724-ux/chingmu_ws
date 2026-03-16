# #######################################################################################
# Task intention request message
# #######################################################################################
std_msgs/Header      header          # 消息头
uint32               control_seq     # 控制序号，序号相同时为重复控制命令
uint64               control_id      # 控制ID，对应场景任务类型，在TaskDefine中定义
bool                 control_enable  # 控制使能，True执行，False取消执行
geometry_msgs/Pose   target_place    # 目标地点
CustomDetection      target_object   # 目标物
