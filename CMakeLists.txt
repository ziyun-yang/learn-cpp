cmake_minimum_required(VERSION 3.20)
project(learn-c C)

set(CMAKE_C_STANDARD 99)

# 入门示例
add_executable(hello hello.c)

# ========== 第3章 分支程序设计 ==========
add_executable(03_01_pass_exam 03-分支程序设计/examples/03_01_pass_exam.c
        03-分支程序设计/examples/03_03_quadratic.c
        03-分支程序设计/examples/03_04_leap_year.c
        03-分支程序设计/examples/03_05_score_level.c
)

# ========== 第5章 函数 ==========
add_executable(05_01_find_prime_number 05-函数/examples/05_01_find_prime_number.c
)
add_executable(05_02_printf_leap_year 05-函数/examples/05_02_printf_leap_year.c)
add_executable(05_03_binary_search_basic.c 05-函数/examples/05_03_binary_search_basic.c)
add_executable(05_04_Add 05-函数/examples/05_04_Add.c)
add_executable(05_05_recur_print 05-函数/examples/05_05_recur_print.c)
add_executable(05_06_str_len_recur_no_tmp.c 05-函数/examples/05_06_str_len_recur_no_tmp.c)
add_executable(05_07_factorial.c 05-函数/examples/05_07_factorial.c)
add_executable(05_08_fibonacci.c 05-函数/examples/05_08_fibonacci.c)
add_executable(05_09_hanoi_tower.c "05-函数/examples/05_09_hanoi_tower.c .c")
