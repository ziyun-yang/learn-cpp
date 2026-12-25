//
// Created by THE YOU KNOW WHO on 2026/12/25.
//
#include <stdio.h>
// 纯指针实现字符串比较
int my_strcmp(char *s1, char *s2) {
    // 指针逐位后移，字符相等且都未结束时继续遍历
    while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2) {
        s1++;
        s2++;
    }
    // 循环结束后按字典序返回结果
    if (*s1 == *s2) {
        return 0;    // 同时结束，两串完全相等
    } else if (*s1 > *s2) {
        return 1;    // s1 字典序更大
    } else {
        return -1;   // s1 字典序更小
    }
}
int main() {
    char str1[100], str2[100];
    scanf("%s %s", str1, str2);
    printf("%d\n", my_strcmp(str1, str2));
    return 0;
}
