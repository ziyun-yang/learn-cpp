cmake_minimum_required(VERSION 3.20)
project(learn-c C)

set(CMAKE_C_STANDARD 99)

# 入门示例
add_executable(hello hello.c)

# ========== 第3章 分支程序设计 ==========
add_executable(03_01_pass_exam 03-分支程序设计/examples/03_01_pass_exam.c
        03-分支程序设计/examples/03_03_quadratic.c
        03-分支程序设计/examples/03_04_leap_year.c
        03-分支程序设计/examples/03_05_score_level.c)
