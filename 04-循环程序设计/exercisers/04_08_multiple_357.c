//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int count = 0;
    if (n % 3 == 0) count++;
    if (n % 5 == 0) count++;
    if (n % 7 == 0) count++;

    if (count == 3)
    {
        printf("n是3、5、7的倍数");
    }
    else if (count == 2)
    {
        printf("n是两个数的倍数");
    }
    else if (count == 1)
    {
        printf("n是一个数的倍数");
    }
    else
    {
        printf("n不是3、5、7的倍数");
    }
    return 0;
}
