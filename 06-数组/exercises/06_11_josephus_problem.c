//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
int main() {
    int n, s, m;
    scanf("%d %d %d", &n, &s, &m);
    int people[1000]; // n≤1000，数组长度足够
    // 初始化：1表示存活，0表示已处决
    for (int i = 0; i < n; i++) {
        people[i] = 1;
    }
    int current = s - 1; // 起始下标：数组从0开始，s号对应下标s-1
    int count = 0;       // 记录已输出的人数
    int first = 1;       // 控制输出空格，保证格式正确
    while (count < n) {
        int step = 0;
        // 数m个存活的人
        while (step < m) {
            if (people[current] == 1) {
                step++;
            }
            if (step == m) {
                break;
            }
            // 下标后移，取模实现环形效果
            current = (current + 1) % n;
        }
        // 第m个人标记为已处决，输出编号
        people[current] = 0;
        count++;
        if (!first) {
            printf(" ");
        }
        printf("%d", current + 1); // 下标+1还原为人员编号
        first = 0;
        // 下一轮从下一个人开始继续报数
        current = (current + 1) % n;
    }
    printf("\n");
    return 0;
}
