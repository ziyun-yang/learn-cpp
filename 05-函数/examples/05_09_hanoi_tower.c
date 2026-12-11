//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>

// n：盘子数量
// from：起始柱，dest：目标柱，aux：辅助柱
void hanoi(int n, char from, char aux, char dest){
    // 递归终止条件：只有一个盘子时，直接从 from 移到 to
    if (n == 1){
        printf("把盘子 1 从 %c 移到 %c\n", from, dest);
        return;
    }
    // 先把 n-1 个从起始 → 辅助
    hanoi(n - 1, from, dest, aux);
    // 把最大盘子起始 → 目标
    printf("把盘子 %d 从 %c 移到 %c\n", n, from, dest);
    // n-1 个从辅助 → 目标
    hanoi(n - 1, aux, from, dest);
}

int main(void){
    int n;
    scanf("%d", &n);
    printf("汉诺塔移动步骤：\n");
    hanoi(n, 'A', 'B', 'C');
    return 0;
}
