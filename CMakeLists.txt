cmake_minimum_required(VERSION 3.10.0)
project(MyProject_Lab1 VERSION 0.1.0 LANGUAGES C CXX)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(MyProject_Lab1 src/main.cpp src/functions.cpp)
target_include_directories(MyProject_Lab1 PRIVATE ${CMAKE_SOURCE_DIR}/include)


