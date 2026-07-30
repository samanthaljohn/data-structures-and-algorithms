cmake_minimum_required(VERSION 3.28)
project(HW4C)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW4C
        debug.h
        test_utils.h
        tests.cpp
        Vector.h
        mytesting.cpp
)
