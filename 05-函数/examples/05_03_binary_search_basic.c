//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
//函数中arr[],[]中不需要值，又不用开辟数组，其实就是相当于指针
//所以一点在main函数内求数组长度
int binary_search(int a[], int k, int s) {
    int left = 0, right = s - 1;
    while (left <= right) {
        int mid = (right + left) / 2;
        if (a[mid] > k) {
            right = mid - 1;
        }
        else if (a[mid] < k) {
            left = mid + 1;
        }
        else {
            return mid;
        }
    }
    return -1;//找不到了
}
int main() {
    int arr[] = { 1,2,3,4,5,6,7,8,9,10};
    int key = 7;
    int sz = sizeof(arr)/sizeof(arr[0]);
    //找到了就返回找到位置的下标
    //找不到就返回-1
    //数组arr传参，实际传递的不是数组本身，而是数组首元素的地址
    int ret = binary_search(arr, key, sz);
    if (-1 == ret) {
        printf("找不到\n");
    }
    else {
        printf("找到了,下标是：%d\n", ret);
    }
    return 0;
}
