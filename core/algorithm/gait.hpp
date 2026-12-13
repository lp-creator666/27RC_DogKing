#pragma once

#include "core/types.hpp"

namespace dogking {

// 每条腿的计划时序。计划支撑不代表实际触地或承重。
struct LegPhase {
    enum class Phase { Stance, Swing };
    Phase phase = Phase::Stance;
    double progress = 0.0;  // 当前支撑段或摆动段的归一化进度
    double duration_s = 0.0;
    double load_weight = 0.0;
};

// 步态调度负责相位推进、换载和收步，输出 Legs<LegPhase>。
// 足端位置和速度由 trajectory 计算。

}  // namespace dogking
