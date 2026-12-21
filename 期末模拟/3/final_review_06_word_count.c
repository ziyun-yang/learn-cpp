//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include <stdio.h>
int main() {
    char str[256];
    scanf("%[^\n]",str);
    int count = 0;
    int i = 0;
    while (str[i] != '\0') {
        // 当前非空格，且前一个是空格（或开头），说明是新单词
        if (str[i] != ' ' && (i == 0 || str[i-1] == ' ')) {
            count++;
        }
        i++;
    }
    printf("%d\n",count);
    return 0;
}