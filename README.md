# 27RC DogKing

八自由度四足机器狗控制工程。当前为第一阶段半开环控制的文件骨架。入口只打印状态，不打开设备，也不运行仿真。

## 构建

需要 CMake 3.16 及以上、支持 C++17 的编译器和 Eigen3。

```sh
cmake -S . -B build
cmake --build build
./build/dogking
```

仅构建算法与运动模块可执行 `cmake --build build --target dog_core`。

## 从哪里开始

| 位置 | 职责 |
|---|---|
| `core/main.cpp` | 主循环、FSM 和模块调用顺序 |
| `core/config.hpp`、`core/types.hpp` | 机型与控制参数、公共数据结构 |
| `core/gamepad.*`、`core/safety.*` | 手柄请求、输入与输出保护 |
| `core/algorithm/` | 五连杆运动学、步态时序、轨迹、局部 VMC |
| `core/motion/` | 起身与站立、正常与低姿行走 |
| `core/hardware/`、`lib/unitree/` | 电机管理与厂商 SDK 存放位置，尚未引入 SDK |
| `simu/` | 仿真接口及模型占位，尚无可运行的机器人模型 |
| `tests/` | 待实现的验证清单，暂未注册可执行测试 |

阅读 [控制约定](docs/control.md) 后再编写模块。各算法文件只给出职责，实际参数、推导和试验结果随实现补齐。跳跃、IMU、估计器与 MPC 按需加入。
