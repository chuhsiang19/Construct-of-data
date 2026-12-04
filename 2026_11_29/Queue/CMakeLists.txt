cmake_minimum_required(VERSION 3.31)
project(Queue)

set(CMAKE_CXX_STANDARD 11)

add_executable(Queue Source/main.cpp
        Header/Queue.h
        Source/Queue.c)
