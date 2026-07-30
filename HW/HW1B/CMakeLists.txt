cmake_minimum_required(VERSION 3.28)
project(HW1B)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW1B
        calculator.cpp
        debug.h
        longest_line.cpp
        reformat.cpp
        class_notes.cpp)
