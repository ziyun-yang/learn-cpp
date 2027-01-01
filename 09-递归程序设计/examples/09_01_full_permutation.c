/**
 * 第9章 递归程序设计 —— 递归生成 1..n 的全排列
 *
 * 题目描述：
 * 输入整数 n，使用递归回溯法生成 1 到 n 的所有全排列，按字典序每行输出
 * 一个排列，排列内元素以单个空格分隔。每个数字在同一排列中只能出现一次。
 *
 * 输入格式：
 * 一行，一个整数 n，取值范围 [MIN_N, MAX_N]。
 *
 * 输出格式：
 * 共 n! 行，每行一个由 1..n 组成的排列，数字间以单个空格分隔、末尾换行；
 * 若输入不在合法范围内，不输出任何内容并直接结束。
 *
 * 样例输入：
 * 3
 * 样例输出：
 * 1 2 3
 * 1 3 2
 * 2 1 3
 * 2 3 1
 * 3 1 2
 * 3 2 1
 *
 * 核心考点：
 * 递归出口与递归深度控制、回溯法「做选择 -> 递归 -> 撤销选择」的现场恢复、
 * used 标记数组避免同一数字重复选取、按升序尝试保证字典序、n 上限控制
 * 防止输出量过大与递归过深。
 */
#include <stdio.h>

#define MIN_N 1
#define MAX_N 9
#define FIRST_VALUE 1

/**
 * 递归填充排列的第 depth 个位置，直到填满 total_count 个位置后打印一个排列。
 *
 * @param depth        当前正在填充的下标，同时也是已选数字个数，取值 0..total_count
 * @param total_count  排列长度 n
 * @param permutation  存放当前排列的数组，长度至少为 total_count
 * @param used         标记数组，used[value] 非 0 表示 value 已在当前排列中
 * @return 无返回值，每到达一次递归出口就向标准输出打印一个完整排列
 */
void generate_permutation(int depth, int total_count, int permutation[], int used[]) {
    // 递归出口：depth == total_count 说明所有位置都已填好，可以输出
    if (depth == total_count) {
        for (int index = 0; index < total_count; index++) {
            if (index > 0) {
                putchar(' ');  // 只在非首个元素前打印空格，避免行尾多余空格
            }
            printf("%d", permutation[index]);
        }
        putchar('\n');
        return;
    }
    // 从 1 到 n 升序尝试，先试小数字，因此整体输出天然按字典序排列
    for (int value = FIRST_VALUE; value <= total_count; value++) {
        if (used[value]) {
            continue;  // 已选过的数字不能再放到后面的位置
        }
        used[value] = 1;
        permutation[depth] = value;
        generate_permutation(depth + 1, total_count, permutation, used);
        // 回溯的关键：撤销本次选择，否则同一数字无法出现在其他分支的排列里
        used[value] = 0;
    }
}

int main(void) {
    int total_count;
    if (scanf("%d", &total_count) != 1) {
        return 0;
    }
    // n 过大时 n! 行输出和递归深度都会失控，因此限制在 MAX_N 以内
    if (total_count < MIN_N || total_count > MAX_N) {
        return 0;
    }
    int permutation[MAX_N];
    // used 下标 1..n 直接对应数字 1..n，故数组长度多开 1 个，下标 0 闲置
    int used[MAX_N + 1] = {0};
    generate_permutation(0, total_count, permutation, used);
    return 0;
}
