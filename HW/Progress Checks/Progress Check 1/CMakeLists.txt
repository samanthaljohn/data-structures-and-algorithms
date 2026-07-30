cmake_minimum_required(VERSION 3.28)
project(Progress_Check_1)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Progress_Check_1
        debug.h
        unemployment_rate.cpp)
