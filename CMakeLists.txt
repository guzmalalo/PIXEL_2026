cmake_minimum_required(VERSION 3.10)
project(PIXEL C)

set(CMAKE_C_STANDARD 11)

add_executable(PIXEL main.c stb_image_write.h)
