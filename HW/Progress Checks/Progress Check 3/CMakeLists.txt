cmake_minimum_required(VERSION 3.28)
project(Progress_Check_3)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Progress_Check_3
        debug.h
        merge.h
        test_utils.h
        tests.cpp
        my_tests.cpp
        midterm.cpp)
