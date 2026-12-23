//
// Created by THE YOU KNOW WHO on 2026/12/23.
//
#include <stdio.h>
char *my_strchr(char *s, char c) {
    // 指针逐个后移遍历
    while (*s != '\0') {
        if (*s == c) {
            return s; // 找到就返回当前地址
        }
        s++;
    }
    return NULL; // 遍历完没找到，返回空指针
}

int main() {
    char str[256], target;
    scanf("%[^\n]", str);
    getchar(); // 吃掉换行符
    scanf("%c", &target);
    char *res = my_strchr(str, target);
    if (res == NULL) {
        printf("-1\n");
    } else {
        // 地址相减得到下标
        printf("%ld\n", res - str);
    }
    return 0;
}
