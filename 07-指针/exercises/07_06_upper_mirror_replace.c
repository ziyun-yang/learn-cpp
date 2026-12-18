//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
//int main() {
//    char str[105];
//    fgets(str, 256, stdin);
//    for (int i = 0; str[i] != '\0'; i++) {
//        if (str[i] >= 'A' && str[i] <= 'Z') {
//            str[i] = 'A'+'Z'-str[i];
//        }
//    }
//    printf("%s\n", str);
//    return 0;
//}
//one way
#include <stdio.h>
int main() {
    char str[100]; // 最多99个字符，预留结束符位置
    // 读取整行字符串，包含空格，遇到换行停止
    scanf("%[^\n]", str);
    char * p = str;
    // 指针遍历字符串
    while (*p != '\0') {
        // 仅大写字母执行对称替换
        if (*p >= 'A' && *p <= 'Z') {
            // 利用ASCII码对称特性：A+Z = 65+90 = 155
            *p = 'A' + 'Z' - *p;
        }
        p++;
    }
    printf("%s\n", str);
    return 0;
}
