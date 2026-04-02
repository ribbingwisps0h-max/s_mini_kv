cmake_minimum_required(VERSION 4.2)
project(s_mini_kv C)

set(CMAKE_C_STANDARD 11)

add_executable(s_mini_kv main.c
        model.c
        model.h)
