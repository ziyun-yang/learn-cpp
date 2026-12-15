//
// Created by THE YOU KNOW WHO on 2026/12/15.
//
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int is_first = 1; // 控制输出空格，避免末尾多余空格
    for (int i = 1; i <= n; i++) {
        // 强转为long long避免大数平方溢出
        long long square = (long long)i * i;
        int mod = 10;
        // 计算与i位数匹配的取模基数
        while (i >= mod) {
            mod *= 10;
        }
        // 判断平方的尾数是否等于原数
        if (square % mod == i) {
            if (!is_first) {
                printf(" ");
            }
            printf("%d", i);
            is_first = 0;
        }
    }
    printf("\n");
    return 0;
}