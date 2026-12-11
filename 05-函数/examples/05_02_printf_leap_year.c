//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include<stdio.h>
//一个函数如果不写返回类型，默认返回int类型
int is_leap_year(int year) {
    if ((year % 4 == 0 && year % 100 == 0) || (year % 400 == 0)) {
        return 1;
    }
    return 0;
}
int main() {
    int y = 0;
    for (y = 1000; y <= 2000; y++) {
        if (is_leap_year(y) == 1) {
            printf("%d", y);
        }
    }
    return 0;
}