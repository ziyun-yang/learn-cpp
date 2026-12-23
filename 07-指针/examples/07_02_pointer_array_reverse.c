//
// Created by THE YOU KNOW WHO on 2026/12/23.
//
#include <stdio.h>
void array_reverse(int *arr, int n) {
    int *left = arr;          // 左指针指向数组开头
    int *right = arr + n - 1; // 右指针指向数组末尾
    // 首尾指针向中间靠拢，交换元素
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
int main() {
    int n;
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    array_reverse(arr, n);
    // 格式输出
    for (int i = 0; i < n; i++) {
        if (i != 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    return 0;
}
