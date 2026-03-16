# #######################################################################################
# Control response message
# 1. 移动到目标位姿，控制机械臂末端移动到目标位姿
# control_seq:    请求序号
# control_result: 执行状态
# target_pose:    执行失败原因为不可达时，期望底盘的目标位姿
# 2. 抓取目标物
# control_seq:    请求序号
# control_result: 执行状态
# target_pose:    执行失败原因为不可达时，期望底盘的目标位姿
# target_object:  执行成功时，抓取的目标物
# 3. 放置目标物
# control_seq:    请求序号
# control_result: 执行状态
# target_pose:    执行失败原因为不可达时，期望底盘的目标位姿
# target_place:   执行成功时，放置的目标位置
# #######################################################################################
std_msgs/Header           header          # 消息头
uint32                    control_seq     # 控制响应序号，与控制请求序号相同
uint8                     control_result  # 控制执行结果，在TaskDefine中定义
int32                     error           # 错误码
string                    error_desc      # 错误描述
geometry_msgs/PoseStamped target_pose     # 目标位姿，目标不可达时期望底盘的目标位姿
TaskParam[]               target_object   # 目标物
TaskParam[]               target_place    # 目标位置
