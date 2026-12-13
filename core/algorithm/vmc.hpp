#pragma once

#include "core/types.hpp"

// 单腿局部阻抗与 J 转置映射。输入 LegState、FootTarget 和增益，输出双关节力矩。
// 无效 J 应显式报告失败，不将计算失败当作正常零力矩。
