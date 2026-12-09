//
// Created by THE YOU KNOW WHO on 2026/12/9.
//
/*
 * 功能：输入年份，判断是否为闰年
 * 对应教材：第3章 例3.4
 * 闰年规则：能被4整除但不能被100整除，或能被400整除
 */

#include <stdio.h>

int main(void) {
    int year;

    printf("请输入年份：");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d 年是闰年\n", year);
    } else {
        printf("%d 年不是闰年\n", year);
    }

    return 0;
}
