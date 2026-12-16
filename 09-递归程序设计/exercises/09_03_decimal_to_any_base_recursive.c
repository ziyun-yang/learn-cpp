//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
// 递归函数：从高位到低位输出n的base进制表示
void convert(long n, int base) {
    // 递归出口：商为0时终止递归
    if (n == 0) {
        return;
    }
    // 先递归处理高位部分（先算商，再输出余数）
    convert(n / base, base);
    // 输出当前位的字符
    int remainder = n % base;
    if (remainder < 10) {
        // 0-9 直接映射数字字符
        printf("%c", '0' + remainder);
    } else {
        // 10-35 映射为大写字母A-Z
        printf("%c", 'A' + remainder - 10);
    }
}
int main() {
    long n;
    int base;
    // n最大为2^31，用long类型避免溢出
    scanf("%ld %d", &n, &base);
    // 边界处理：输入为0时直接输出0
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    convert(n, base);
    printf("\n");
    return 0;
}
