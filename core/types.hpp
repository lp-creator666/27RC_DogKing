#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <Eigen/Core>

namespace dogking {

enum class LegID : std::size_t { FL, FR, RL, RR };
enum class RobotMode { Disabled, Rise, Stand, Walk, Fault };

template <typename T>
using Legs = std::array<T, 4>;  // FL, FR, RL, RR

using Vec2 = Eigen::Vector2d;
using Mat2 = Eigen::Matrix2d;

// 关节量按后支链、前支链排列，电机方向、零偏和减速比由硬件层处理。
struct JointState {
    Vec2 q = Vec2::Zero();    // rad
    Vec2 dq = Vec2::Zero();   // rad/s
};

struct JointFrame {
    Legs<JointState> joints{};
    std::uint64_t stamp_us = 0;
    bool valid = false;
};

// 足端量均在髋局部平面内，顺序为 [x 向前, z 向上]。
struct LegState {
    Vec2 foot_pos = Vec2::Zero();  // m，脚球中心
    Vec2 foot_vel = Vec2::Zero();  // m/s，相对髋
    Mat2 J = Mat2::Zero();         // foot_vel = J * dq
    bool valid = false;
};

struct RobotState {
    JointFrame feedback;
    Legs<LegState> legs{};
};

struct MotionCommand {
    enum class Request { None, Rise, Stand, Walk, Stop, Reset };
    Request request = Request::None;
    double forward_speed_mps = 0.0;
    bool low_posture = false;
    bool connected = false;
    std::uint64_t stamp_us = 0;
};

struct FootTarget {
    Vec2 pos = Vec2::Zero();       // m
    Vec2 vel = Vec2::Zero();       // m/s
    Vec2 force_ff = Vec2::Zero();  // N，腿主动施加的等效足端力
};

struct JointCommand {
    Legs<Vec2> torque{Vec2::Zero(), Vec2::Zero(), Vec2::Zero(), Vec2::Zero()};  // N·m
    bool enabled = false;  // 仅在整帧通过保护检查后允许执行
};

}  // namespace dogking
