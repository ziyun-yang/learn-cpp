/**
 * 第3章 分支程序设计 —— 三角形判定与分类
 *
 * 题目描述：
 * 输入三个整数 a、b、c，表示三条线段的长度。首先判断它们能否构成三角形：
 * 三条边必须均为正数，且任意两边之和大于第三边。若能构成三角形，再按下列
 * 优先级判定其类型（只输出一类）：
 *   1. 三边相等           -> Equilateral（等边）
 *   2. 任意两边相等       -> Isosceles（等腰，包括等腰直角三角形）
 *   3. 两短边平方和等于最长边平方 -> Right（直角且非等腰）
 *   4. 其余情况           -> Scalene（不等边且非直角）
 * 若不能构成三角形，输出 Not a triangle。
 *
 * 输入格式：
 * 一行，三个整数 a b c，以空格分隔，0 <= a, b, c <= 100000。
 *
 * 输出格式：
 * 一行，输出上述五种结果之一：Not a triangle / Equilateral / Isosceles /
 * Right / Scalene，末尾换行。
 *
 * 样例输入 1：
 * 3 4 5
 * 样例输出 1：
 * Right
 *
 * 样例输入 2：
 * 5 5 5
 * 样例输出 2：
 * Equilateral
 *
 * 样例输入 3：
 * 1 1 2
 * 样例输出 3：
 * Not a triangle
 *
 * 样例输入 4：
 * 2 2 3
 * 样例输出 4：
 * Isosceles
 *
 * 样例输入 5：
 * 2 3 4
 * 样例输出 5：
 * Scalene
 *
 * 核心考点：
 * 多分支条件设计（if-else 优先级与互斥性）、三角形不等式、三边排序简化
 * 判定条件、直角判定中的 long long 防溢出处理，以及零/负边长、退化三角形、
 * 等腰直角等边界情况。
 */
#include <stdio.h>

int main(void) {
    long long a, b, c;
    if (scanf("%lld %lld %lld", &a, &b, &c) != 3) {
        return 0;
    }

    // 将三边升序排列为 a <= b <= c，便于后续统一判定
    long long t;
    if (a > b) { t = a; a = b; b = t; }
    if (a > c) { t = a; a = c; c = t; }
    if (b > c) { t = b; b = c; c = t; }

    // 边长必须为正，且只需检验两短边之和是否大于最长边
    if (a <= 0 || a + b <= c) {
        printf("Not a triangle\n");
        return 0;
    }

    // 按优先级分类：等边 -> 等腰 -> 直角 -> 一般不等边
    // 使用 long long 计算平方，避免边长较大时 int 溢出
    if (a == c) {
        printf("Equilateral\n");
    } else if (a == b || b == c) {
        printf("Isosceles\n");
    } else if (a * a + b * b == c * c) {
        printf("Right\n");
    } else {
        printf("Scalene\n");
    }
    return 0;
}
