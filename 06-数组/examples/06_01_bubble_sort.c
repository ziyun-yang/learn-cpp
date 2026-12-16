//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
void bubble_sort(int arr[], int sz) {
    //形参arr的本质是地址
    //确定趟数
    int i = 0;
    for (i = 0; i < sz - 1; i++) {
        //一趟冒泡排序
        for (int j = 0; j < sz - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                //交换
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
    int arr[] = {9,8,7,6,5,4,3,2,1};
    //计算数组元素个数
    int sz = sizeof(arr) / sizeof(arr[0]);
    //冒泡排序
    bubble_sort(arr, sz);//数组传参的时候传递的是数组首元素的地址
    return 0;
}