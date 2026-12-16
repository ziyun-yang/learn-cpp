//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
// 递归计算长度为n的木条截断到不大于k后的总根数
int count_stick(int n, int k) {
    // 递归出口：木条长度不超过k，无需再截断，计为1根
    if (n <= k) {
        return 1;
    }
    // 按2/5位置计算短木条长度，四舍五入为整数
    int short_len = (int)(n * 2.0 / 5 + 0.5);
    int long_len = n - short_len;
    // 递归计算两段木条的根数，求和得到总根数
    return count_stick(short_len, k) + count_stick(long_len, k);
}
int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    printf("%d\n", count_stick(n, k));
    return 0;
}
