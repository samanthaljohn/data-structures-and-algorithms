cmake_minimum_required(VERSION 3.28)
project(HW5C)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(HW5C
        debug.h
        printing.h
        rebalance.h
        tests.cpp)
