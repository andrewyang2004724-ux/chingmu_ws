# GripperCommand.msg
std_msgs/Header header

#指令: 1表示激活电爪; gripper pos发布指令激活电爪
uint16 active_gripper

#指令或状态: gripper pose发布指令设置夹爪目标位置, 单位M, [PGI-140-80]0~0.8M; gripper pose订阅夹爪当前位置
float32[] positions

#指令或状态: gripper pose发布指令设置夹爪目标速度, 单位M/S, [PGI-140-80]0~0.727M/S; gripper pose订阅夹爪当前速度 
float32[] velocities

#指令或状态: gripper pose发布指令设置夹爪目标电流, 单位mA
float32[] currents

#指令或状态: gripper pose发布指令设置夹爪力值,单位N, [PGI-140-80]40～140N; gripper pose订阅夹爪当前力值
float32[] forces

#状态：gripper pose订阅夹爪状态反馈, 0：运动中，1：到达位置；2：夹住物体；3：物体掉落
uint16 running_state

#状态：gripper pose订阅夹爪初始化状态, 0：未初始化；1：初始化成功；2：初始化中
uint16 init_state