//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
#include <string.h>
int main() {
    char str[256]; // 最长255个字符，预留结束符位置
    // 读取整行字符串，包含空格，遇到换行符才停止
    scanf("%[^\n]", str);
    //gets(str);
    int len = strlen(str);
    // 从最后一个字符开始，倒序逐个输出
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
