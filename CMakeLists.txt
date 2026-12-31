cmake_minimum_required(VERSION 4.4)
project(algorithms C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra -fsanitize=address,undefined -g)
add_link_options(-fsanitize=address,undefined)

include_directories(${CMAKE_SOURCE_DIR})

add_executable(algorithms main.c)

#lesson1
add_executable(lesson01-squares lesson1/lesson01-squares.c utils.c)
add_executable(lesson01b lesson1/lesson01b.c utils.c)
add_executable(lesson01c lesson1/lesson01c.c utils.c)
add_executable(lesson01d lesson1/lesson01d.c utils.c)
add_executable(lesson01e lesson1/lesson01e.c utils.c)
add_executable(lesson01f lesson1/lesson01f.c utils.c)

#lesson2
add_executable(lesson02a lesson2/lesson02a.c utils.c)
add_executable(lesson02b lesson2/lesson02b.c utils.c)
