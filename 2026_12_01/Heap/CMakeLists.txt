cmake_minimum_required(VERSION 3.31)
project(Heap)

set(CMAKE_CXX_STANDARD 11)

add_executable(Heap Source/main.cpp
        Header/Heap.h
        Source/Heap.c)
