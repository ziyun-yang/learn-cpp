/**
 * 第4章 循环程序设计 —— 查找区间内的完数（完全数）
 *
 * 题目描述：
 * 若一个正整数等于它所有真因子（能整除该数且小于它本身的正因子，包含 1）
 * 之和，则称它为「完数」，例如 6 = 1 + 2 + 3，28 = 1 + 2 + 4 + 7 + 14。
 * 输入正整数 limit，找出 1 到 limit 之间的全部完数，按从小到大的顺序输出
 * 每个完数及其因子分解式；若区间内没有完数，输出 None。
 *
 * 输入格式：
 * 一行，一个整数 limit，取值范围 [MIN_LIMIT, MAX_LIMIT]。
 *
 * 输出格式：
 * 每个完数占一行，格式为「完数 = 因子1 + 因子2 + ...」（因子升序）；
 * 若不存在完数，仅输出一行 None。
 *
 * 样例输入：
 * 100
 * 样例输出：
 * 6 = 1 + 2 + 3
 * 28 = 1 + 2 + 4 + 7 + 14
 *
 * 核心考点：
 * 双重循环枚举与因子查找的循环上界推导、真因子累加初始化、1 的特殊边界、
 * 输出分隔符控制（首个因子前不加加号）、无解标志位与输入范围校验。
 */
#include <stdio.h>

#define MIN_LIMIT 1
#define MAX_LIMIT 10000
#define FIRST_PROPER_DIVISOR 1
#define SMALLEST_CANDIDATE 2

/**
 * 计算一个正整数的所有真因子之和（真因子包含 1，不包含自身）。
 *
 * @param number 待求真因子和的正整数
 * @return 真因子之和；number <= 1 时没有真因子，返回 0
 */
int sum_proper_divisors(int number) {
    if (number <= 1) {
        return 0;
    }
    int total = FIRST_PROPER_DIVISOR;  // 所有大于 1 的整数都有真因子 1
    // 只需试到 number / 2：若某因子 d > number / 2，则与之配对的另一个因子
    // number / d 必小于 2，只能是 1，而 1 已经单独计入，不必再查
    for (int divisor = SMALLEST_CANDIDATE; divisor <= number / 2; divisor++) {
        if (number % divisor == 0) {
            total += divisor;
        }
    }
    return total;
}

/**
 * 按「number = 1 + d2 + ...」的格式输出完数的因子分解式。
 *
 * @param number 已确认是完数的正整数
 * @return 无返回值，结果直接打印到标准输出
 */
void print_factorization(int number) {
    printf("%d = %d", number, FIRST_PROPER_DIVISOR);
    for (int divisor = SMALLEST_CANDIDATE; divisor <= number / 2; divisor++) {
        if (number % divisor == 0) {
            printf(" + %d", divisor);  // 因子升序输出，故每次直接追加 " + "
        }
    }
    putchar('\n');
}

int main(void) {
    int limit;
    if (scanf("%d", &limit) != 1 || limit < MIN_LIMIT || limit > MAX_LIMIT) {
        return 0;
    }
    int found = 0;
    // 从 2 开始枚举：1 的真因子和为 0，不可能等于自身，不必检查
    for (int candidate = SMALLEST_CANDIDATE; candidate <= limit; candidate++) {
        if (sum_proper_divisors(candidate) == candidate) {
            print_factorization(candidate);
            found = 1;
        }
    }
    if (!found) {
        printf("None\n");
    }
    return 0;
}
