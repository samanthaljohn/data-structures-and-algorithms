cmake_minimum_required(VERSION 3.28)
project(HW5A)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW5A
        BST.h
        debug.h
        test_utils.h
        tests.cpp)
