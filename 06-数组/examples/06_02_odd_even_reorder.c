//
// Created by THE YOU KNOW WHO on 2026/12/24.
//
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[100], res[100];
    int k = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // 先放所有奇数，保持原顺序
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            res[k++] = arr[i];
        }
    }
    // 再放所有偶数，保持原顺序
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            res[k++] = arr[i];
        }
    }
    // 按格式输出
    for (int i = 0; i < n; i++) {
        if (i != 0) printf(" ");
        printf("%d", res[i]);
    }
    printf("\n");
    return 0;
}
