cmake_minimum_required(VERSION 3.28)
project(HW3B)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW3B
        debug.h
        Grid.h
        maze.cpp)
