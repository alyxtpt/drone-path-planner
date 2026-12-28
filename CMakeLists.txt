cmake_minimum_required(VERSION 3.23)

project(DronePathPlanner LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(drone_path_planner
    app/main.cpp
)
target_include_directories(drone_path_planner PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)
