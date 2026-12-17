//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    // 超出范围直接输出ERR
    if (n < 0 || n >= 1000) {
        printf("ERR\n");
        return 0;
    }
    // 0-19基础单词、整十单词，下标对应数值
    char *ones[] = {"zero", "one", "two", "three", "four", "five", "six", "seven",
                    "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen",
                    "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
    char *tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty",
                    "seventy", "eighty", "ninety"};
    // 特殊处理0
    if (n == 0) {
        printf("zero\n");
        return 0;
    }
    int hundred = n / 100;
    int remain = n % 100;
    // 输出百位部分
    if (hundred > 0) {
        printf("%s hundred", ones[hundred]);
        if (remain > 0) {
            printf(" ");
        }
    }
    // 输出十位和个位部分
    if (remain > 0) {
        if (remain < 20) {
            // 0-19直接输出对应单词
            printf("%s", ones[remain]);
        } else {
            int ten_part = remain / 10;
            int one_part = remain % 10;
            printf("%s", tens[ten_part]);
            // 个位不为0时，用连字符拼接个位单词
            if (one_part > 0) {
                printf("-%s", ones[one_part]);
            }
        }
    }
    printf("\n");
    return 0;
}
