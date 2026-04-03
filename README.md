# monotroch_20

基于英飞凌 AURIX TC377 的单轮车控制工程，使用逐飞科技 TC377 开源库作为底层基础，集成了姿态解算、级联 PID、电机与舵机控制、摄像头图像处理、轨迹规划、参数菜单与无线图传等功能。

当前工程适合用于以下场景：

- 单轮平衡车/智能车控制开发
- 基于 `MT9V03X` 摄像头的视觉识别与路径跟踪
- AURIX TC377 多核任务拆分与实时控制实验
- 参数在线调试、Flash 保存与逐飞助手上位机联调

## 1. 项目概览

本项目以 `cpu0_main.c`、`cpu1_main.c`、`cpu2_main.c` 为三核入口，核心职责如下：

- `CPU0`：系统初始化、菜单显示、按键交互、参数调节、主控逻辑入口
- `CPU1`：摄像头图像处理、目标识别、轨迹规划输入更新
- `CPU2`：WiFi SPI / 逐飞助手图像发送等通信任务

从代码结构上看，这是一个在逐飞 TC377 开源工程基础上继续开发的应用项目，最终输出文件名为 `monotroch_20.elf`。

## 2. 开发环境

- 芯片平台：`AURIX TC377`
- 工程类型：ADS 工程
- 推荐 IDE：`AURIX Development Studio (ADS) v1.9.20`
- 编译链：TASKING TriCore 工具链
- 链接脚本：`Lcf_Tasking_Tricore_Tc.lsl`

说明：

- `.project` 中原始工程名仍为 `Seekfree_TC377_Opensource_Library`，但当前构建产物名称已是 `monotroch_20`
- `Debug/` 目录已包含生成产物与自动生成的 `makefile`，通常无需手工修改

## 3. 目录结构

```text
monotroch_20/
|- user/                     三核入口、中断配置
|- code/                     用户业务代码
|- libraries/                逐飞库、Infineon iLLD、驱动与设备封装
|- Debug/                    ADS 自动生成的调试构建输出
|- Lcf_Tasking_Tricore_Tc.lsl 链接脚本
|- 推荐IO分配.txt             推荐引脚分配
|- 尽量不要使用的引脚.txt      Boot 相关敏感引脚说明
```

其中主要目录职责如下：

- `user/`
  - `cpu0_main.c`：系统初始化与菜单主循环
  - `cpu1_main.c`：图像处理循环
  - `cpu2_main.c`：WiFi SPI 与逐飞助手图传
  - `isr.c` / `isr.h`：中断服务相关实现

- `code/`
  - `menu.*`：菜单、参数调节、初始化入口 `monotroch_init()`
  - `pid.*`：姿态/速度/角速度级联控制与运动主逻辑
  - `motor.*`：电机与执行器控制
  - `image_process.*`：图像处理主流程
  - `tragectory_planning.*`：轨迹规划与目标点选择
  - `flash.*`：参数读写 Flash
  - `icm.*`、`attitude_algorithm.*`：IMU 与姿态解算
  - `findcontours.*`、`contourfilter.*`、`morphology.*` 等：视觉处理中间模块

- `libraries/`
  - `zf_common/`：逐飞通用组件
  - `zf_driver/`：底层驱动
  - `zf_device/`：外设封装
  - `zf_components/`：逐飞助手接口等组件
  - `infineon_libraries/`：Infineon iLLD 与平台库

## 4. 当前初始化流程

主初始化入口在 `code/menu.c` 的 `monotroch_init()` 中，当前已启用的初始化流程包括：

- 延时模块
- `IPS200` 屏幕
- 按键与编码器输入
- Flash 参数读取 `get_flash()`
- Mahony 姿态解算初始化
- `IMU660RB` 初始化
- `MT9V03X` 摄像头初始化
- `UART3` 初始化与接收中断
- 小主驱串口初始化
- 电机初始化
- 无线串口初始化
- 逐飞助手无线串口接口初始化

## 5. 多核任务说明

### CPU0

`user/cpu0_main.c`

- 初始化时钟与调试接口
- 调用 `monotroch_init()`
- 进入 `menu(key1_count)` 主循环
- 负责菜单显示、参数调整、运行模式切换

### CPU1

`user/cpu1_main.c`

- 初始化 `ImageInfo`
- 等待摄像头采集完成标志 `mt9v03x_finish_flag`
- 根据 `img_process_params.img_process_mode` 选择图像处理模式
- 白天模式调用 `image_process_time_pro()`
- 夜间模式调用 `image_process_time()`

### CPU2

`user/cpu2_main.c`

- 在 `wifi_spi_flag` 置位后初始化 WiFi SPI
- 连接逐飞助手/上位机
- 备份摄像头图像并发送
- 用于图像联调与通信扩展

## 6. 功能模块

当前工程已经包含以下主要能力：

- 姿态解算
  - Mahony 滤波
  - IMU 数据读取与姿态角估计

- 运动控制
  - 角度环、角速度环、速度环级联 PID
  - 单轮车平衡与转向相关控制

- 视觉处理
  - 图像预处理
  - 轮廓查找与筛选
  - 目标分类
  - 轨迹规划

- 参数系统
  - 屏幕菜单调参
  - 旋钮/按键交互
  - 参数写入片上 Flash 保存

- 通信联调
  - 无线串口
  - WiFi SPI
  - 逐飞助手图像发送

## 7. 菜单页面

启动后 CPU0 会显示菜单，当前主菜单包含以下项目：

- `pid_test`
- `mt9v034_test`
- `telecontrol_test`
- `speed_tune`
- `monotroch_depart`
- `img_process_tune`
- `img_process_tune_2`
- `tragectory_planning_tune`
- `motor_test`
- `imu660rb_test`

补充说明：

- 菜单通过按键与编码器操作
- `key3` 会触发参数写入 Flash，并在屏幕上显示 `parameters saved`
- 编码器点击可切换图像模式：`day / night`
- 编码器步进还会切换速度档位：`fast / slow`

## 8. 参数保存

参数保存与读取由 `code/flash.c` 和 `code/flash.h` 负责，使用 TC377 的 DFlash 区域实现。

当前代码中已涉及以下参数持久化：

- 图像处理参数
- 轨迹规划参数
- 运动控制相关参数

建议：

- 修改参数结构体后，同步检查 `write_flash()` / `get_flash()` 的读写顺序
- 如果新增参数，注意扇区布局与页地址分配

## 9. 硬件与引脚

仓库根目录已经给出引脚说明文件：

- `推荐IO分配.txt`
- `尽量不要使用的引脚.txt`

其中已有的推荐分配包括：

- 摄像头 `MT9V03X`
- 四路运放输入
- 四个编码器
- 8 路 PWM
- `ICM20602`
- TFT 屏幕
- 舵机

同时明确建议尽量不要使用以下 Boot 相关引脚：

- `P14.2`
- `P14.3`
- `P14.4`
- `P14.5`
- `P14.6`
- `P10.5`
- `P10.6`

实际接线前，建议优先核对：

- `libraries/zf_device/zf_device_config.h`
- 各外设初始化函数中的管脚宏
- 根目录的中文引脚说明文件

## 10. 编译与下载

### 使用 ADS 打开

1. 使用 ADS 导入当前工程目录
2. 确认 TASKING 工具链配置正常
3. 选择 `Debug` 配置进行编译
4. 下载生成的 `monotroch_20.elf` 到板卡

### 构建输出

默认构建产物位于 `Debug/` 目录，例如：

- `monotroch_20.elf`
- `monotroch_20.hex`
- `monotroch_20.map`

## 11. 新增代码建议

仓库内 `code/本文件夹作用.txt` 的建议是：

- 用户自己的代码文件直接放在 `code/` 目录下
- 不要再额外创建子目录
- 把文件加入工程后再编译

这也是当前工程已经采用的组织方式，建议继续保持，避免 ADS 自动生成配置过于分散。

## 12. 接手项目时建议先看

如果你准备继续维护这个工程，建议先按下面顺序阅读：

1. `user/cpu0_main.c`
2. `code/menu.c`
3. `code/pid.c`
4. `code/image_process.c`
5. `code/tragectory_planning.c`
6. `code/flash.c`

这样能最快建立对“初始化 -> 菜单 -> 控制 -> 图像 -> 轨迹 -> 参数存储”的整体理解。

## 13. 已知注意事项

- 代码中存在少量注释乱码，通常是文件编码与终端编码不一致导致，不影响编译
- 工程内同时保留了大量逐飞基础库与示例外设文件，并非都在当前项目中实际启用
- `Debug/` 下是自动生成文件，除非明确需要，不建议手工修改
- 工程名、构建名、历史产物名并不完全一致，属于基于模板工程演化的正常现象

## 14. 后续可补充内容

这份 README 主要覆盖“项目接手与构建说明”。如果后续需要，还可以继续补充：

- 实际硬件连接图
- 菜单按键操作图
- 参数含义表
- 图像处理流程图
- 轨迹规划策略说明
- 上位机联调流程

