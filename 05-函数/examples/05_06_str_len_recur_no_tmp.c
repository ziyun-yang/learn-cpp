//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>

//基本做法
//int my_strlen(char *str) {
    //字符的地址用字符指针
//    int count = 0;
//    while (*str != '\0') {
//        count++;
//        str++;
//    }
//    return count;
//}

int my_strlen(char *str) {
    if (*str != '\0') {
        return 1 + my_strlen(str+1);
    }
    else return 0;
}
int main() {
    char arr[] = "bit";
    //['a']['b']['c']['\0']
    //模拟实现一个strlen函数
    printf("%d\n", my_strlen(arr));

    return 0;
}