cmake_minimum_required(VERSION 3.28)
project(HW4B)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW4B
        debug.h
        DLList.h
        test_utils.h
        tests.cpp)
