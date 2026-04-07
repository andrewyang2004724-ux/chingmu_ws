# chingmu_ws：网球真值系统桥接（ROS2 Humble）

本工作空间用于将青瞳科技动捕系统（通过 VRPN/`vrpn_mocap`）发布的**网球/机器人真值**，整理为机器人侧既有接口包 `interface` 中定义的消息 **`interface/msg/BallPredictionsInfo`**，并发布到固定话题供机器人消费。

同时提供：
- **假动捕源**（不依赖真实动捕，先验证“整理→发布”链路）
- **机器人端接收验证节点**（用于跨机器通信与反序列化验证）

---

## 本项目功能与目的

- **功能 1：桥接发布**  
  订阅球/机器人真值（pose + 可选 velocity），生成并发布 `BallPredictionsInfo`。

- **功能 2：坐标整理**  
  输出世界系下的球位置点，同时用最新 `robot_pose` 将世界点变换到机器人坐标系，填入 `position_points_in_robot_frame`。

- **功能 3：离线/跨机测试**  
  用“假动捕源”在没有真实动捕系统时也能跑完整链路；用“接收验证节点”在机器人端确认消息可订阅、可反序列化、关键字段正确。

---

## 总体数据流（3 种运行模式）

1) **本机测试（推荐先跑通）**  
`fake_mocap_source_node` → `/ball/pose` `/ball/velocity` `/robot/pose` → `mocap_to_ball_predictions_node` → `/ball_predictions_info`

2) **接入真实动捕（VRPN）**  
`vrpn_mocap` → `/vrpn_mocap/<tracker>/pose[_id_*]` `/vrpn_mocap/<tracker>/velocity[_id_*]` → `mocap_to_ball_predictions_node` → `/ball_predictions_info`

3) **跨机器验证（工作机发布→机器人接收）**  
工作机发布 `/ball_predictions_info` → 机器人运行 `ball_predictions_listener_node` 订阅并打印关键字段

---

## 各功能包说明（作用 + 用法）

### `interface`（机器人侧接口包，必须一致）

- **作用**：定义机器人侧统一消息接口。桥接节点最终发布的消息类型为：
  - `interface/msg/BallPredictionsInfo`
- **位置**：工作空间根目录 `interface/`
- **colcon 扫描方式**：已通过软链接加入 `src/`（`src/interface -> ../interface`）
- **重要特性**：`BallTrajectoryPoints.msg` 为固定长度数组：
  - `Point3DStamped[60] points`
  - `uint32[60] point_types`
  - `uint32 num_points`
  因此 `ros2 topic echo` 会打印 60 个元素。**有效点数看 `num_points`**。

### `vrpn_mocap`（VRPN 客户端）

- **作用**：连接动捕服务器，动态发现 tracker 并发布真值消息。
- **启动**：

```bash
ros2 launch vrpn_mocap client.launch.yaml server:=192.168.5.69 port:=3883
```

- **典型输出话题**（详情见 `src/vrpn_mocap/README.md`）：
  - `/vrpn_mocap/<tracker_name>/pose`
  - `/vrpn_mocap/<tracker_name>/velocity`（可选）
  - `/vrpn_mocap/<tracker_name>/accel`（可选）

> 现场若出现不断变化的 `pose_id_*` / `velocity_id_*`，属于厂家分配策略导致的 topic 不稳定问题，见“注意事项”。

### `tennis_truth_bridge`（桥接包：整理→发布）

#### 节点 1：`mocap_to_ball_predictions_node`

- **订阅输入（参数）**
  - `ball_pose_topic`：默认 `/ball/pose`（`geometry_msgs/PoseStamped`）
  - `ball_twist_topic`：默认 `/ball/velocity`（`geometry_msgs/TwistStamped`）
  - `robot_pose_topic`：默认 `/robot/pose`（`geometry_msgs/PoseStamped`）
- **发布输出（参数）**
  - `out_topic`：默认 `/ball_predictions_info`（`interface/msg/BallPredictionsInfo`）
- **当前版本填充内容（其余保持默认/无效）**
  - `header`（`frame_id` 继承球 pose；`stamp` 为桥接节点当前时间）
  - `traj_id`（简易递增）、`traj_type=0`
  - `init_time_stamp` / `last_time_stamp`（系统时间秒）
  - `robot_pose`
  - `position_points_in_world_frame.points[0]`，并设置 `num_points=1`、`point_types[0]=0`
  - `position_points_in_robot_frame.points[0]`（世界点经 robot_pose 变换到机器人系）
  - `velocity_current`（有 twist 则填 `x,y,z,t`；没 twist 则 `t=0` 表示无效）

#### 节点 2：`fake_mocap_source_node`

- **作用**：发布桥接所需的 3 个输入话题，便于本机/跨机测试：
  - `/ball/pose`（`PoseStamped`）
  - `/ball/velocity`（`TwistStamped`）
  - `/robot/pose`（`PoseStamped`）

#### Launch

- `tennis_truth_bridge/fake_mocap_and_bridge.launch.yaml`：假源 + 桥接一键启动
- `tennis_truth_bridge/mocap_to_ball_predictions.launch.yaml`：仅桥接（用于接真实动捕或自定义输入）

### `tennis_receiver_demo`（接收验证包：机器人端用）

- **作用**：订阅 `/ball_predictions_info`，打印关键字段，验证跨机通信与反序列化。
- **节点**：`ball_predictions_listener_node`
- **参数**
  - `topic`：默认 `/ball_predictions_info`
  - `print_every_n`：默认 20
- **launch**：`tennis_receiver_demo/listen_ball_predictions.launch.yaml`

---

## 环境要求与依赖

- ROS2 Humble
- `colcon`
- `Eigen3`（桥接节点用于坐标变换）

```bash
sudo apt install python3-colcon-common-extensions libeigen3-dev
```

---

## 构建（推荐命令）

```bash
cd ~/chingmu_ws
source /opt/ros/humble/setup.bash
colcon build --symlink-install --packages-select interface vrpn_mocap tennis_truth_bridge tennis_receiver_demo
```

---

## 重要注意事项：如何正确 source（本工作区必看）

你可能遇到：`colcon build` 成功，但 `ros2 launch tennis_truth_bridge ...` 提示 **package not found**。  
原因是当前 overlay 的 `install/setup.bash` 没把所有包自动链入环境（`AMENT_PREFIX_PATH` 不完整）。

**推荐做法：source 每个包的 local_setup（最稳）**

```bash
source /opt/ros/humble/setup.bash
source ~/chingmu_ws/install/interface/share/interface/local_setup.bash
source ~/chingmu_ws/install/tennis_truth_bridge/share/tennis_truth_bridge/local_setup.bash
source ~/chingmu_ws/install/tennis_receiver_demo/share/tennis_receiver_demo/local_setup.bash
```

验证：

```bash
ros2 pkg prefix tennis_truth_bridge
ros2 pkg prefix tennis_receiver_demo
```

---

## 使用方式 A：本机完整测试（假源 + 桥接 + 接收）

### 终端 1：启动假源 + 桥接

```bash
source /opt/ros/humble/setup.bash
source ~/chingmu_ws/install/interface/share/interface/local_setup.bash
source ~/chingmu_ws/install/tennis_truth_bridge/share/tennis_truth_bridge/local_setup.bash
ros2 launch tennis_truth_bridge fake_mocap_and_bridge.launch.yaml
```

### 终端 2：启动接收验证

```bash
source /opt/ros/humble/setup.bash
source ~/chingmu_ws/install/interface/share/interface/local_setup.bash
source ~/chingmu_ws/install/tennis_receiver_demo/share/tennis_receiver_demo/local_setup.bash
ros2 launch tennis_receiver_demo listen_ball_predictions.launch.yaml
```

---

## 使用方式 B：接入真实动捕（VRPN → 桥接）

### 终端 1：启动 VRPN 客户端

```bash
source /opt/ros/humble/setup.bash
source ~/chingmu_ws/install/vrpn_mocap/local_setup.bash
ros2 launch vrpn_mocap client.launch.yaml server:=192.168.5.69 port:=3883
```

### 终端 2：确认实际 topic（非常关键）

```bash
ros2 topic list | grep vrpn_mocap
```

若出现不断变化的 `pose_id_*`/`velocity_id_*`，说明厂家系统未提供固定 ID；此时建议先用“假源”验证链路，或每次手动选最新 id 作为输入。

### 终端 3：启动桥接（指定输入 topic）

```bash
source /opt/ros/humble/setup.bash
source ~/chingmu_ws/install/interface/share/interface/local_setup.bash
source ~/chingmu_ws/install/tennis_truth_bridge/share/tennis_truth_bridge/local_setup.bash

ros2 run tennis_truth_bridge mocap_to_ball_predictions_node --ros-args \
  -p ball_pose_topic:=/vrpn_mocap/MCAvatar/pose_id_30345 \
  -p ball_twist_topic:=/vrpn_mocap/MCAvatar/velocity_id_30345 \
  -p robot_pose_topic:=/vrpn_mocap/Robot/pose \
  -p out_topic:=/ball_predictions_info
```

---

## 使用方式 C：跨机器验证（工作机发布 → 机器人接收）

### 必备条件
- 两台机器能互 ping
- 两端 `ROS_DOMAIN_ID` 一致
- 建议两端使用相同 RMW（推荐 CycloneDDS）
- 多网卡时建议 **CycloneDDS 绑定网卡 IP**

### 推荐配置（两端都做）

1) 写 `~/cyclonedds.xml`（把 IP 改成你用于互通的网卡 IP）：

```xml
<CycloneDDS>
  <Domain>
    <General>
      <NetworkInterfaceAddress>192.168.5.X</NetworkInterfaceAddress>
    </General>
  </Domain>
</CycloneDDS>
```

2) export：

```bash
export ROS_DOMAIN_ID=0
export RMW_IMPLEMENTATION=rmw_cyclonedds_cpp
export CYCLONEDDS_URI=file://$HOME/cyclonedds.xml
```

### 工作机（发布端）
继续用假源 + 桥接发布 `/ball_predictions_info`：

```bash
ros2 launch tennis_truth_bridge fake_mocap_and_bridge.launch.yaml
```

### 机器人（接收端）

```bash
ros2 run tennis_receiver_demo ball_predictions_listener_node --ros-args -p print_every_n:=20
```

若机器人端能持续打印 `traj_id/world[0]/robot[0]/vel_current`，即证明：
- DDS 发现 OK
- 消息定义一致（能反序列化）
- “整理→发布”链路 OK

---

## 注意事项与排错

### 1) 为什么 `position_points_in_*` echo 很长？
正常：`BallTrajectoryPoints.points` 是固定 60 长度数组。看 `num_points` 判断有效点数。

### 2) `package not found`
按本 README 的 “source 每个包 local_setup” 来做，并用 `ros2 pkg prefix` 验证。

### 3) 跨机器发现不到话题
- 检查 `ROS_DOMAIN_ID` 是否一致
- 检查是否同网段互 ping
- 多网卡时绑定 DDS 网卡（CycloneDDS）

### 4) 动捕端 topic 名不断变化（`pose_id_*`）
这是厂家系统分配策略导致的 topic 不稳定。短期方案：
- 用假源验证桥接/跨机链路
- 或每次手动选择最新 id 作为桥接输入
后续可做：自动追踪最新 id 并切换订阅（工程增强项）

### 4) 部署步骤
在机器人端：

1.复制工作空间
- # 从工作机复制整个chingmu_ws到机器人
- scp -r ~/chingmu_ws user@robot_ip:~/

2.安装依赖
- sudo apt install python3-colcon-common-extensions

3.配置网络
# 设置相同的ROS_DOMAIN_ID
export ROS_DOMAIN_ID=0
export RMW_IMPLEMENTATION=rmw_cyclonedds_cpp

# 创建CycloneDDS配置文件 ~/cyclonedds.xml
# <CycloneDDS>
#   <Domain>
#     <General>
#       <NetworkInterfaceAddress>机器人IP</NetworkInterfaceAddress>
#     </General>
#   </Domain>
# </CycloneDDS>

export CYCLONEDDS_URI=file://$HOME/cyclonedds.xml

4.运行端接收
cd ~/chingmu_ws
source /opt/ros/humble/setup.bash

# Source必需的包
source install/interface/share/interface/local_setup.bash
source install/tennis_receiver_demo/share/tennis_receiver_demo/local_setup.bash

# 启动接收
ros2 launch tennis_receiver_demo listen_ball_predictions.launch.yaml
---

## 补充事项（后续扩展方向）

- 当前桥接只实现“真值整理 + 坐标变换 + 基础字段填充”。  
  落点/反弹/过网/旋转等预测字段，需要额外算法模块或厂家输出支持，可在 `mocap_to_ball_predictions_node` 中逐步完善。