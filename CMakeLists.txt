cmake_minimum_required(VERSION 3.20)
project(learn-c C)

set(CMAKE_C_STANDARD 99)

# 入门示例
add_executable(hello hello.c)

# ========== part 1 初识C语言 ==========

## exercises
add_executable(01_01_calculate_expression.c 01-初识C语言/exercises/01_01_calculate_expression.c)
add_executable(01_02_prev_next_char.c 01-初识C语言/exercises/01_02_prev_next_char.c)
add_executable(01_03_temp_convert.c 01-初识C语言/exercises/01_03_temp_convert.c)
add_executable(01_04_five_operations.c 01-初识C语言/exercises/01_04_five_operations.c)
add_executable(01_05_point_plane_distance.c 01-初识C语言/exercises/01_05_point_plane_distance.c)
add_executable(01_06_time_convert.c 01-初识C语言/exercises/01_06_time_convert.c)

# ========== 第3章 分支程序设计 ==========

## examples
add_executable(03_01_pass_exam.c 03-分支程序设计/examples/03_01_pass_exam.c)
add_executable(03_03_quadratic.c 03-分支程序设计/examples/03_03_quadratic.c)
add_executable(03_04_leap_year.c 03-分支程序设计/examples/03_04_leap_year.c)
add_executable(03_05_score_level.c 03-分支程序设计/examples/03_05_score_level.c)

## exercises
add_executable(03_01_three_num_sort.c 03-分支程序设计/exercises/03_01_three_num_sort.c)
add_executable(03_02_triangle_classify.c 03-分支程序设计/exercises/03_02_triangle_classify.c)

# ========== 第4章 循环程序设计 ==========
## examples
add_executable(04_01_perfect_numbers.c 04-循环程序设计/examples/04_01_perfect_numbers.c)

## exercises
add_executable(04_01_count_nine_in_100.c 04-循环程序设计/exercisers/04_01_count_nine_in_100.c)
add_executable(04_02_alternating_sum_1_to_100.c 04-循环程序设计/exercisers/04_02_alternating_sum_1_to_100.c)
add_executable(04_03_max_of_ten_nums.c 04-循环程序设计/exercisers/04_03_max_of_ten_nums.c)
add_executable(04_04_multiplication_table.c 04-循环程序设计/exercisers/04_04_multiplication_table.c)
add_executable(04_05_bracket_count.c 04-循环程序设计/exercisers/04_05_bracket_count.c)
add_executable(04_06_nested_func.c 04-循环程序设计/exercisers/04_06_nested_func.c)
add_executable(04_07_num_div11.c 04-循环程序设计/exercisers/04_07_num_div11.c)
add_executable(04_08_multiple_357.c 04-循环程序设计/exercisers/04_08_multiple_357.c)
add_executable(04_09_armstrong_3digit.c 04-循环程序设计/exercisers/04_09_armstrong_3digit.c)
add_executable(04_10_einstein_stair.c 04-循环程序设计/exercisers/04_10_einstein_stair.c)
add_executable(04_11_calc_exp_x.c 04-循环程序设计/exercisers/04_11_calc_exp_x.c)
add_executable(04_12_number_pyramid.c 04-循环程序设计/exercisers/04_12_number_pyramid.c)
add_executable(04_13_ball_rebound.c 04-循环程序设计/exercisers/04_13_ball_rebound.c)
add_executable(04_14_contest_student.c 04-循环程序设计/exercisers/04_14_contest_student.c)

# ========== 第5章 函数 ==========

## examples
add_executable(05_01_find_prime_number.c 05-函数/examples/05_01_find_prime_number.c)
add_executable(05_02_printf_leap_year.c 05-函数/examples/05_02_printf_leap_year.c)
add_executable(05_03_binary_search_basic.c 05-函数/examples/05_03_binary_search_basic.c)
add_executable(05_04_Add.c 05-函数/examples/05_04_Add.c)
add_executable(05_05_recur_print.c 05-函数/examples/05_05_recur_print.c)
add_executable(05_06_str_len_recur_no_tmp.c 05-函数/examples/05_06_str_len_recur_no_tmp.c)
add_executable(05_07_factorial.c 05-函数/examples/05_07_factorial.c)
add_executable(05_08_fibonacci.c 05-函数/examples/05_08_fibonacci.c)
add_executable(05_09_hanoi_tower.c 05-函数/examples/05_09_hanoi_tower.c)
add_executable(05_10_sum_of_digits.c 05-函数/examples/05_10_sum_of_digits.c)
add_executable(05_11_n_pow_recursion.c 05-函数/examples/05_11_n_pow_recursion.c)

## exercises
add_executable(05_01_combination.c 05-函数/exercises/05_01_combination.c)
add_executable(05_02_reverse_number.c 05-函数/exercises/05_02_reverse_number.c)
add_executable(05_03_polygon_perimeter.c 05-函数/exercises/05_03_polygon_perimeter.c)
add_executable(05_o4_automorphic_number.c 05-函数/exercises/05_o4_automorphic_number.c)
add_executable(05_04_gcd_lcm.c 05-函数/exercises/05_04_gcd_lcm.c)

# ========== 第6章 数组 ==========

## examples
add_executable(06_01_bubble_sort.c 06-数组/examples/06_01_bubble_sort.c)
add_executable(06_02_odd_even_reorder.c 06-数组/examples/06_02_odd_even_reorder.c)
add_executable(06_03_matrix_multiply.c 06-数组/examples/06_03_matrix_multiply.c)

## exercises
add_executable(06_01_bracket_matching.c 06-数组/exercises/06_01_bracket_matching.c)
add_executable(06_02_n_multiple_pairs.c 06-数组/exercises/06_02_n_multiple_pairs.c)
add_executable(06_03_three_sorts_statistics.c 06-数组/exercises/06_03_three_sorts_statistics.c)
add_executable(06_04_remove_duplicates.c 06-数组/exercises/06_04_remove_duplicates.c)
add_executable(06_05_move_zeroes.c 06-数组/exercises/06_05_move_zeroes.c)
add_executable(06_06_circular_right_shift.c 06-数组/exercises/06_06_circular_right_shift.c)
add_executable(06_07_matrix_duplicate_check.c 06-数组/exercises/06_07_matrix_duplicate_check.c)
add_executable(06_08_matrix_transpose.c 06-数组/exercises/06_08_matrix_transpose.c)
add_executable(06_09_matrix_symmetric_check.c 06-数组/exercises/06_09_matrix_symmetric_check.c)
add_executable(06_10_string_reverse.c 06-数组/exercises/06_10_string_reverse.c)
add_executable(06_11_josephus_problem.c 06-数组/exercises/06_11_josephus_problem.c)
add_executable(06_12_number_to_english.c 06-数组/exercises/06_12_number_to_english.c)
add_executable(06_13_spiral_matrix.c 06-数组/exercises/06_13_spiral_matrix.c)
add_executable(06_14_decimal_to_base.c 06-数组/exercises/06_14_decimal_to_base.c)
add_executable(06_15_matrix_saddle_point.c 06-数组/exercises/06_15_matrix_saddle_point.c)

# ========== 第7章 指针 ==========

## examples
add_executable(07_01_pointer_strchr.c 07-指针/examples/07_01_pointer_strchr.c)
add_executable(07_02_pointer_array_reverse.c 07-指针/examples/07_02_pointer_array_reverse.c)
add_executable(07_03_most_frequent_char.c 07-指针/examples/07_03_most_frequent_char.c)

## exercises
add_executable(07_01_my_strlen.c 07-指针/exercises/07_01_my_strlen.c)
add_executable(07_02_char_count_pointer.c 07-指针/exercises/07_02_char_count_pointer.c)
add_executable(07_03_matrix_sort.c 07-指针/exercises/07_03_matrix_sort.c)
add_executable(07_04_str_delete.c 07-指针/exercises/07_04_str_delete.c)
add_executable(07_05_valid_identifier.c 07-指针/exercises/07_05_valid_identifier.c)
add_executable(07_06_upper_mirror_replace.c 07-指针/exercises/07_06_upper_mirror_replace.c)
add_executable(07_07_word_count.c 07-指针/exercises/07_07_word_count.c)
add_executable(07_08_my_strcmp.c 07-指针/exercises/07_08_my_strcmp.c)
add_executable(07_09_substring_count.c 07-指针/exercises/07_09_substring_count.c)

# ========== 第8章 结构体 ==========

## examples
add_executable(08_01_date_day_of_year.c 08-结构体/examples/08_01_date_day_of_year.c)

## exercises
add_executable(08_01_complex_operation.c 08-结构体/exercises/08_01_complex_operation.c)
add_executable(08_02_teacher_info.c 08-结构体/exercises/08_02_teacher_info.c)
add_executable(08_03_student_score_sort.c 08-结构体/exercises/08_03_student_score_sort.c)
add_executable(08_04_student_max_total.c 08-结构体/exercises/08_04_student_max_total.c)

# ========== 第9章 递归程序设计 ==========

## examples
add_executable(09_01_full_permutation.c 09-递归程序设计/examples/09_01_full_permutation.c)

## exercises
add_executable(09_01_combination_number.c 09-递归程序设计/exercises/09_01_combination_number.c)
add_executable(09_02_cut_stick.c 09-递归程序设计/exercises/09_02_cut_stick.c)
add_executable(09_03_decimal_to_any_base_recursive.c 09-递归程序设计/exercises/09_03_decimal_to_any_base_recursive.c)
add_executable(09_04_binary_search_recursive.c 09-递归程序设计/exercises/09_04_binary_search_recursive.c)
add_executable(09_05_palindrome_string.c 09-递归程序设计/exercises/09_05_palindrome_string.c)

# ========== 第10章 文件 ==========

## examples
add_executable(10_01_calculate_file_ch_line.c 10-文件/examples/10_01_calculate_file_ch_line.c)
add_executable(10_02_copy_a_to_b.c 10-文件/examples/10_02_copy_a_to_b.c)
add_executable(10_03_read_student.c 10-文件/examples/10_03_read_student.c)

## exercises
add_executable(10_01_letter_frequency_file.c 10-文件/exercises/10_01_letter_frequency_file.c)

# ========== 第11章 结构化程序开发 ==========

## examples
add_executable(11_01_hundred_chickens.c 11-结构化程序开发/examples/11_01_hundred_chickens.c)

## exercises
add_executable(11_01_integer_decomposition.c 11-结构化程序开发/exercises/11_01_integer_decomposition.c)

# ========== 第12章 动态数据结构 ==========

## examples
add_executable(12_01_merge_sorted_lists.c 12-动态数据结构/examples/12_01_merge_sorted_lists.c)

## exercises
add_executable(12_01_linked_list_reverse.c 12-动态数据结构/exercises/12_01_linked_list_reverse.c)

#========== 期末模拟 ==========
## 1
add_executable(final_01_array_reverse.c 期末模拟/1/final_01_array_reverse.c)
add_executable(final_02_my_strcat.c 期末模拟/1/final_02_my_strcat.c)
add_executable(final_03_matrix_diagonal_sum.c 期末模拟/1/final_03_matrix_diagonal_sum.c)
add_executable(final_04_selection_sort_desc.c 期末模拟/1/final_04_selection_sort_desc.c)
add_executable(final_05_delete_target_char.c 期末模拟/1/final_05_delete_target_char.c)
add_executable(final_06_score_sort.c 期末模拟/1/final_06_score_sort.c)
add_executable(final_02_01_factorial_function.c 期末模拟/2/final_02_01_factorial_function.c)
add_executable(final_02_02_case_flip.c 期末模拟/2/final_02_02_case_flip.c)
add_executable(final_set2_03_row_max.c 期末模拟/2/final_set2_03_row_max.c)
add_executable(final_set2_04_my_strcpy.c 期末模拟/2/final_set2_04_my_strcpy.c)
add_executable(final_set2_05_insertion_sort.c 期末模拟/2/final_set2_05_insertion_sort.c)
add_executable(final_set2_06_stu_score_sort.c 期末模拟/2/final_set2_06_stu_score_sort.c)
add_executable(final_review_01_is_prime.c 期末模拟/3/final_review_01_is_prime.c)
add_executable(final_review_02_str_reverse.c 期末模拟/3/final_review_02_str_reverse.c)
add_executable(final_review_03_array_search.c 期末模拟/3/final_review_03_array_search.c)
add_executable(final_review_04_row_col_sum.c 期末模拟/3/final_review_04_row_col_sum.c)
add_executable(final_review_05_sort_deduplicate.c 期末模拟/3/final_review_05_sort_deduplicate.c)
add_executable(final_review_06_word_count.c 期末模拟/3/final_review_06_word_count.c)
add_executable(final_review_07_my_strcat.c 期末模拟/3/final_review_07_my_strcat.c)
add_executable(final_review_08_struct_sort.c 期末模拟/3/final_review_08_struct_sort.c)
add_executable(final_review_09_file_char_count.c 期末模拟/3/final_review_09_file_char_count.c)
add_executable(final_review_10_file_score_sort.c 期末模拟/3/final_review_10_file_score_sort.c)
add_executable(big_num_add_50.c 期末模拟/big_num_add_50.c)
add_executable(recur_ptr_2d_sum.c 期末模拟/recur_ptr_2d_sum.c)

