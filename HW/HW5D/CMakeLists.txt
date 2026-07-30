cmake_minimum_required(VERSION 3.28)
project(HW5D)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW5D
        AVL.h
        debug.h
        helper_tests.cpp
        printing.h
        test_utils.h
        tests.cpp)
