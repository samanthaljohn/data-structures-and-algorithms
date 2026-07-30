cmake_minimum_required(VERSION 3.28)
project(HW3D)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW3D
        debug.h
        QS.h
        test_utils.h
        tests.cpp)
