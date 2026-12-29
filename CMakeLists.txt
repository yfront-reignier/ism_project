cmake_minimum_required(VERSION 3.16)
project(code_simulation_moleculaire LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(simulation src/main.cpp src/parse_particule.cpp)

target_include_directories(simulation PRIVATE include/)
