cmake_minimum_required(VERSION 3.28)
project(HW1A)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW1A
        collatz.cpp
        debug.h
        numbers_divisible_by.cpp
        sqrt.cpp)
