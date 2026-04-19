cmake_minimum_required(VERSION 4.2)
project(RESP_parser C)

set(CMAKE_C_STANDARD 23)

add_executable(RESP_parser main.c
        RESP_parser.h
        RESP_parser.c)
