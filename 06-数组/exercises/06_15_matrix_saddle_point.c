/**
 * 第6章 数组 —— 矩阵鞍点查找
 *
 * 题目描述：
 * 给定一个 m 行 n 列的整数矩阵 A。若元素 A[i][j] 同时满足：
 *   (1) 是第 i 行中的最大值（不小于该行所有元素）；
 *   (2) 是第 j 列中的最小值（不大于该列所有元素）；
 * 则称 A[i][j] 为该矩阵的一个「鞍点」。
 * 请按行优先顺序找出并输出矩阵中的所有鞍点；若一个鞍点都不存在，输出 None。
 *
 * 输入格式：
 * 第 1 行：两个整数 m 和 n，分别表示矩阵的行数与列数，1 <= m, n <= 50。
 * 接下来 m 行：每行 n 个整数，表示矩阵元素，取值范围 [-1000, 1000]，以空格分隔。
 *
 * 输出格式：
 * 每找到一个鞍点输出一行，格式为「行号 列号 元素值」，行号与列号均从 1 开始，
 * 多个鞍点按行优先顺序依次输出；若不存在鞍点，仅输出一行 None。
 *
 * 样例输入 1：
 * 3 3
 * 1 2 3
 * 4 5 6
 * 7 8 9
 * 样例输出 1：
 * 1 3 3
 *
 * 样例输入 2：
 * 2 2
 * 2 1
 * 1 2
 * 样例输出 2：
 * None
 *
 * 样例输入 3：
 * 1 1
 * -7
 * 样例输出 3：
 * 1 1 -7
 *
 * 核心考点：
 * 二维数组的定义与遍历、行最大值与列最小值的预处理、嵌套循环与边界初始化
 * （以首元素初始化极值以正确支持负数）、同行最大值并列及多鞍点的完整枚举。
 */
#include <stdio.h>

#define MAX_ROWS 50
#define MAX_COLS 50

int main(void) {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2 || m < 1 || m > MAX_ROWS || n < 1 || n > MAX_COLS) {
        return 0;
    }

    int a[MAX_ROWS][MAX_COLS];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                return 0;
            }
        }
    }

    // 逐行求最大值：用该行首元素初始化，兼容全负数场景
    int row_max[MAX_ROWS];
    for (int i = 0; i < m; i++) {
        row_max[i] = a[i][0];
        for (int j = 1; j < n; j++) {
            if (a[i][j] > row_max[i]) {
                row_max[i] = a[i][j];
            }
        }
    }

    // 逐列求最小值：用该列首元素初始化，兼容全正数场景
    int col_min[MAX_COLS];
    for (int j = 0; j < n; j++) {
        col_min[j] = a[0][j];
        for (int i = 1; i < m; i++) {
            if (a[i][j] < col_min[j]) {
                col_min[j] = a[i][j];
            }
        }
    }

    // 按行优先枚举所有同时等于所在行最大值、所在列最小值的元素
    int found = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == row_max[i] && a[i][j] == col_min[j]) {
                printf("%d %d %d\n", i + 1, j + 1, a[i][j]);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("None\n");
    }
    return 0;
}
