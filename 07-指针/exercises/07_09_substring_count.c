//
// Created by THE YOU KNOW WHO on 2026/12/25.
//
#include <stdio.h>
int count_substring(char *str, char *sub) {
    int count = 0;
    char *p = str; // 主串遍历指针
    while (*p != '\0') {
        char *t1 = p;       // 临时指针：主串当前匹配起点
        char *t2 = sub;     // 临时指针：子串遍历指针
        // 逐字符匹配
        while (*t1 != '\0' && *t2 != '\0' && *t1 == *t2) {
            t1++;
            t2++;
        }
        if (*t2 == '\0') {
            // 子串走到末尾，匹配成功
            count++;
            p = t1; // 不重叠：主串指针直接跳到匹配结束位置
        } else {
            p++; // 匹配失败，主串指针后移一位
        }
    }
    return count;
}
int main() {
    char main_str[200], sub_str[200];
    scanf("%s %s", main_str, sub_str);
    printf("%d\n", count_substring(main_str, sub_str));
    return 0;
}
