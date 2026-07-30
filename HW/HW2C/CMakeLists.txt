cmake_minimum_required(VERSION 3.28)
project(HW2C)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW2C
        debug.h
        input.h
        pqueues.cpp)
