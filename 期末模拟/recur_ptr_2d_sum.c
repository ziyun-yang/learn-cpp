//
// Created by THE YOU KNOW WHO on 2026/12/22.
//
#include <stdio.h>

int sumRecur(int *p, int n)
{
    if (n <= 1)
    {
        return *p;
    }
    return *p + sumRecur(p + 1, n - 1);
}

int main(void)
{
    int row,col;
    scanf("%d %d", &row, &col);
    int arr[row][col];
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            scanf("%d", &arr[i][j]);
    // 强制转为 int *
    int total = sumRecur((int *)arr, row * col);
    printf("二维数组元素总和 = %d\n", total);
    return 0;
}
