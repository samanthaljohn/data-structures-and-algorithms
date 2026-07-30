cmake_minimum_required(VERSION 3.28)
project(HW7A)

set(CMAKE_CXX_STANDARD 14)

include_directories(Hw7a)

add_executable(HW7A
        Hw7a/AVL.h
        Hw7a/BST.h
        Hw7a/HashSet.h
        Hw7a/main.cpp
        Hw7a/template_test.cpp
        Hw7a/timing.h
        Hw7a/VectorSet.h)
