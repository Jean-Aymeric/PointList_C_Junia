cmake_minimum_required(VERSION 3.30)
project(test C)

set(CMAKE_C_STANDARD 99)

add_executable(test
        main.c
        point.c
        point.h
        cell.c
        cell.h
        pointlist.c
        pointlist.h)
