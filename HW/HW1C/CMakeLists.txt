cmake_minimum_required(VERSION 3.28)
project(HW1C)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW1C
        debug.h
        head.cpp
        sort.cpp)
