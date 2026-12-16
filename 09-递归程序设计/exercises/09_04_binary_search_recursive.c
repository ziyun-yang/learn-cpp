//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
// 递归二分查找函数
// 参数：数组、左边界下标、右边界下标、目标值key
// 返回值：找到返回下标，未找到返回-1
int binary_search(int a[], int left, int right, int key) {
    // 递归出口1：左右边界交叉，说明区间为空，未找到
    if (left > right) {
        return -1;
    }
    int mid = (left + right) / 2;
    // 递归出口2：中间元素就是目标，直接返回下标
    if (a[mid] == key) {
        return mid;
    }
    // 目标值更小，递归查找左半区间
    else if (key < a[mid]) {
        return binary_search(a, left, mid - 1, key);
    }
    // 目标值更大，递归查找右半区间
    else {
        return binary_search(a, mid + 1, right, key);
    }
}
int main() {
    int n;
    scanf("%d", &n);
    int arr[1000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int key;
    scanf("%d", &key);
    int result = binary_search(arr, 0, n - 1, key);
    printf("%d\n", result);
    return 0;
}
