cmake_minimum_required(VERSION 3.28)
project(HW2B)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW2B
        debug.h
        test_utils.h
        tests.cpp
        VectorSet.h
        test.cpp)
