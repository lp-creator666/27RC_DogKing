cmake_minimum_required(VERSION 3.16)
project(DogKing LANGUAGES CXX)

find_package(Eigen3 REQUIRED)

# 算法与动作模块可独立构建，不依赖手柄、MuJoCo 或电机 SDK。
add_library(dog_core STATIC
    core/algorithm/kinematics.cpp
    core/motion/stand.cpp
    core/motion/walk.cpp
    core/safety.cpp
)
target_compile_features(dog_core PUBLIC cxx_std_17)
target_include_directories(dog_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(dog_core PUBLIC Eigen3::Eigen)

add_executable(dogking
    core/main.cpp
    core/gamepad.cpp
    core/hardware/motor.cpp
    simu/simulation.cpp
)
target_link_libraries(dogking PRIVATE dog_core)

# 首个可执行测试完成后再注册 CTest，避免将占位文件计作测试通过。
