//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
//#include <stdio.h>
//#include <string.h>
//int main() {
//    char str[5][100];
//    char target[100];
//    for (int i = 0; i < 5; i++) {
//        scanf("%s", str[i]);
//    }
//    scanf("%s", target);
//    int count = 0;
//    for (int i = 0; i < 5; i++) {
//        if (strcmp(target, str[i]) == 0) {
//            count++;
//        }
//    }
//    printf("%d\n", count);
//    return 0;
//}
//one way
#include <stdio.h>
// 指针实现字符串比较：返回0表示两字符串完全相等
int my_strcmp(char *s1, char *s2) {
    // 指针逐位后移，字符相等且未结束时继续遍历
    while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2) {
        s1++;
        s2++;
    }
    return *s1 - *s2;
}
int main() {
    char words[5][100]; // 存放前5个单词
    char target[100];   // 第6个目标单词
    int count = 0;
    // 读取前5个单词，%s自动以空格分隔
    for (int i = 0; i < 5; i++) {
        scanf("%s", words[i]);
    }
    // 读取第6个目标单词
    scanf("%s", target);
    // 遍历前5个单词，匹配成功则计数
    for (int i = 0; i < 5; i++) {
        if (my_strcmp(words[i], target) == 0) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
