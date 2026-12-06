cmake_minimum_required(VERSION 3.20)
project(amr_fleet_orchestrator VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(amr_core
    cpp/src/fleet_manager.cpp
)
target_include_directories(amr_core PUBLIC cpp/include)

add_executable(amr_demo cpp/src/main.cpp)
target_link_libraries(amr_demo PRIVATE amr_core)
