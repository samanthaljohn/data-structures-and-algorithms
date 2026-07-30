cmake_minimum_required(VERSION 3.28)
project(HW6A)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW6A
        debug.h
        HashSet.h
        test_utils.h
        tests.cpp
        programmingexam.cpp)
