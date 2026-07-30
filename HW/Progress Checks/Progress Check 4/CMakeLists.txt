cmake_minimum_required(VERSION 3.28)
project(Progress_Check_4)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Progress_Check_4
        debug.h
        Devector.h
        test_utils.h
        tests.cpp)
