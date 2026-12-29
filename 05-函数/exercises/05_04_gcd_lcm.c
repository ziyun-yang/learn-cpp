/**
 * 第5章 函数 —— 最大公约数与最小公倍数
 *
 * 题目描述：
 * 输入两个正整数，编写两个函数：用辗转相除法（欧几里得算法）求最大公约数，
 * 再利用最大公约数求最小公倍数，最后按格式输出这两个结果。
 *
 * 输入格式：
 * 一行，两个正整数 left_value 和 right_value，以空格分隔，
 * 取值范围 [1, MAX_INPUT_VALUE]。
 *
 * 输出格式：
 * 一行，两个整数：最大公约数和最小公倍数，以单个空格分隔，末尾换行。
 * 若输入不符合上述范围要求，不输出任何内容并直接结束。
 *
 * 样例输入 1：
 * 12 18
 * 样例输出 1：
 * 6 36
 *
 * 样例输入 2：
 * 17 13
 * 样例输出 2：
 * 1 221
 *
 * 样例输入 3：
 * 100000 100000
 * 样例输出 3：
 * 100000 100000
 *
 * 核心考点：
 * 函数定义与模块化分解、带参数与返回值的函数调用、辗转相除法循环终止条件、
 * 先除后乘避免中间结果溢出、非法输入与边界值（1 与最大上限）处理。
 */
#include <stdio.h>

#define MAX_INPUT_VALUE 100000
#define EXPECTED_INPUT_COUNT 2

/**
 * 用辗转相除法计算两个正整数的最大公约数。
 *
 * @param left_value  第一个正整数，必须大于 0
 * @param right_value 第二个正整数，必须大于 0
 * @return 两数的最大公约数；若任一参数非正，返回 0 表示输入不合法
 */
long long compute_gcd(long long left_value, long long right_value) {
    if (left_value <= 0 || right_value <= 0) {
        return 0;
    }
    // 循环不变量：gcd(left_value, right_value) == gcd(right_value, left_value % right_value)。
    // 每轮余数都严格变小且非负，因此当 right_value 降到 0 时循环必然结束，
    // 此时 left_value 就是最后一个非零余数，也就是最大公约数。
    while (right_value != 0) {
        long long remainder = left_value % right_value;
        left_value = right_value;
        right_value = remainder;
    }
    return left_value;
}

/**
 * 利用最大公约数计算两个正整数的最小公倍数。
 *
 * @param left_value  第一个正整数，必须大于 0
 * @param right_value 第二个正整数，必须大于 0
 * @return 两数的最小公倍数；若任一参数非正，返回 0 表示输入不合法
 */
long long compute_lcm(long long left_value, long long right_value) {
    long long gcd_value = compute_gcd(left_value, right_value);
    if (gcd_value == 0) {
        return 0;
    }
    // 必须先除以最大公约数再相乘：写成 left_value * right_value / gcd_value
    // 时，乘积可能先超过整数范围，即使最终的最小公倍数本身并不大。
    return (left_value / gcd_value) * right_value;
}

int main(void) {
    long long left_value;
    long long right_value;
    if (scanf("%lld %lld", &left_value, &right_value) != EXPECTED_INPUT_COUNT) {
        return 0;
    }
    // 越界或零/负数直接退出，避免进入无意义的求余运算
    if (left_value < 1 || left_value > MAX_INPUT_VALUE ||
        right_value < 1 || right_value > MAX_INPUT_VALUE) {
        return 0;
    }
    printf("%lld %lld\n", compute_gcd(left_value, right_value),
           compute_lcm(left_value, right_value));
    return 0;
}
