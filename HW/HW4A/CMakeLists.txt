cmake_minimum_required(VERSION 3.28)
project(HW4A)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW4A
        debug.h
        SLList.h
        test_utils.h
        tests.cpp)
