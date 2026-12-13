#include "core/motion/walk.hpp"
#include "core/algorithm/gait.hpp"
#include "core/algorithm/trajectory.hpp"

// 先调度分相，再生成足端参考。切换高度时保持步态相位与当前轨迹连续。
