//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
int n;
int path[20]; // 存储当前分解的数字序列
// 递归回溯函数
// step: 当前已选数字的个数
// max_num: 下一个数字可选的最大值（保证序列不增）
// remain: 剩余需要凑出的数值
void dfs(int step, int max_num, int remain) {
    // 递归出口：剩余值为0，说明找到一组分解式，输出
    if (remain == 0) {
        printf("%d=", n);
        for (int i = 0; i < step; i++) {
            if (i != 0) {
                printf("+");
            }
            printf("%d", path[i]);
        }
        printf("\n");
        return;
    }
    // 从大到小枚举数字，保证输出按第一项递减的顺序
    for (int i = max_num; i >= 1; i--) {
        if (i <= remain) {
            path[step] = i;
            // 下一个数字不能超过当前数字，保证序列不增
            dfs(step + 1, i, remain - i);
        }
    }
}
int main() {
    scanf("%d", &n);
    // 初始第一个数最大为n-1，排除n=n的单元素分解，匹配样例规则
    dfs(0, n - 1, n);
    return 0;
}
