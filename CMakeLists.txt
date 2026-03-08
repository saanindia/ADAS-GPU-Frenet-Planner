
cmake_minimum_required(VERSION 3.10)
project(gpu_frenet_planner LANGUAGES CXX CUDA)

set(CMAKE_CXX_STANDARD 17)

add_executable(frenet_planner_demo
    src/main.cpp
    src/planner.cpp
    src/quintic_polynomial.cpp
    src/cost_cpu.cpp
    src/gpu_obstacle_cost.cu
)

target_include_directories(frenet_planner_demo PRIVATE include)
