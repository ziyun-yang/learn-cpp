//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int matrix[30][30]; // N≤30，数组长度足够

    int top = 0;        // 上边界
    int bottom = n - 1; // 下边界
    int left = 0;       // 左边界
    int right = n - 1;  // 右边界
    int num = 1;        // 当前要填充的数字，从1开始

    // 按顺时针螺旋填充，直到填满n*n个数字
    while (num <= n * n) {
        // 1. 从左到右，填充顶部行
        for (int j = left; j <= right; j++) {
            matrix[top][j] = num++;
        }
        top++; // 上边界下移，该行已填充完毕

        // 2. 从上到下，填充右侧列
        for (int i = top; i <= bottom; i++) {
            matrix[i][right] = num++;
        }
        right--; // 右边界左移，该列已填充完毕

        // 3. 从右到左，填充底部行（防止单行重复填充）
        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                matrix[bottom][j] = num++;
            }
            bottom--; // 下边界上移
        }

        // 4. 从下到上，填充左侧列（防止单列重复填充）
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                matrix[i][left] = num++;
            }
            left++; // 左边界右移
        }
    }

    // 按格式输出：每个数字占4字符宽度，右对齐
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
