#include "core/config.hpp"
#include "core/gamepad.hpp"
#include "core/safety.hpp"
#include "core/algorithm/kinematics.hpp"
#include "core/algorithm/vmc.hpp"
#include "core/motion/stand.hpp"
#include "core/motion/walk.hpp"

#include <iostream>

// 入口负责 FSM、单拍调用顺序和定时。动作模块只生成参考，统一经 VMC 和保护后输出。
int main() {
    std::cout << "DogKing 工程骨架，尚未接入控制循环、仿真或实机。\n";
    return 0;
}
