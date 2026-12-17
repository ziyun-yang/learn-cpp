//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
// 1. 主元选择排序 (Selection Sort)
void selection_sort(int a[], int n, int *comp, int *move) {
    *comp = 0;
    *move = 0;
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            (*comp)++;
            if (a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        int temp = a[i];
        a[i] = a[min_idx];
        a[min_idx] = temp;
        (*move)++;
    }
}
// 2. 冒泡排序 (Bubble Sort)
void bubble_sort(int a[], int n, int *comp, int *move) {
    *comp = 0;
    *move = 0;
    for (int i = 0; i < n; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1; j++) {
            (*comp)++;
            if (a[j] > a[j+1]) {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                (*move)++;
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break;
        }
    }
}
// 3. 逐步增加递增子序列排序 (Insertion Sort)
void insertion_sort(int a[], int n, int *comp, int *move) {
    *comp = 0;
    *move = 0;
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (1) {
            (*comp)++; // 每执行一次条件判断计1次比较
            if (j < 0 || a[j] <= key) {
                break;
            }
            a[j+1] = a[j];
            (*move)++; // 元素后移，算作1次移动
            j--;
        }
        // 如果发生了后移（位置变化了），则把key放入正确位置并计1次移动
        if (j != i - 1) {
            a[j+1] = key;
            (*move)++;
        }
    }
}
int main() {
    int a[10], b[10], c[10];
    int sel_comp, sel_move;
    int bub_comp, bub_move;
    int ins_comp, ins_move;
    // 读取10个整数
    for (int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i]; // 复制数组用于不同算法测试
        c[i] = a[i];
    }
    // 分别进行排序并统计
    selection_sort(a, 10, &sel_comp, &sel_move);
    bubble_sort(b, 10, &bub_comp, &bub_move);
    insertion_sort(c, 10, &ins_comp, &ins_move);
    printf("%d %d %d %d %d %d\n", sel_comp, sel_move, bub_comp, bub_move, ins_comp, ins_move);
    return 0;
}