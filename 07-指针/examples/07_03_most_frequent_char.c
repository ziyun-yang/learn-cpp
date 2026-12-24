//
// Created by THE YOU KNOW WHO on 2026/12/24.
//
#include <stdio.h>
int main() {
    char str[256];
    int cnt[256] = {0}; // ASCII码共256个，直接用数组计数
    scanf("%[^\n]", str);
    // 统计每个字符出现次数
    for (int i = 0; str[i] != '\0'; i++) {
        cnt[(unsigned char)str[i]]++;
    }
    // 找出现次数最多且最先出现的字符
    char max_ch = str[0];
    int max_cnt = cnt[(unsigned char)str[0]];
    for (int i = 1; str[i] != '\0'; i++) {
        if (cnt[(unsigned char)str[i]] > max_cnt) {
            max_cnt = cnt[(unsigned char)str[i]];
            max_ch = str[i];
        }
    }
    printf("%c %d\n", max_ch, max_cnt);
    return 0;
}
