cmake_minimum_required(VERSION 3.28)
project(HW3C)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW3C
        debug.h
        insertion_sort.h
        test_utils.h
        tests.cpp)
