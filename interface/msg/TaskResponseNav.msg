# #######################################################################################
# Control response message
# 1. 导航到目标位姿，控制底盘移动到目标位姿
# control_seq:    请求序号
# control_result: 执行状态
# 2. 规划目标区域的移动路线
# control_seq:    请求序号
# control_result: 执行状态
# target_path:    生成的移动路线
# 3. 控制底盘按照指定路线移动，遇到障碍物停下
# control_seq:    请求序号
# control_result: 执行状态
# target_path:    剩余的移动路线
# #######################################################################################
std_msgs/Header      header          # 消息头
uint32               control_seq     # 控制响应序号，与控制请求序号相同
uint8                control_result  # 控制执行结果，在TaskDefine中定义
int32                error           # 错误码
string               error_desc      # 错误描述
geometry_msgs/Pose[] target_path     # 目标路径
