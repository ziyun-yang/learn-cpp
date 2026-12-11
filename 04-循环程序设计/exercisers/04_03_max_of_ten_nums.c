//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
int main(void){
    int arr[10];
    int i;
    int max = arr[0];
    //防止为负数，内部比较
    printf("请输入 10 个整数：\n");

    for (i = 0; i < 10; i++){
        scanf("%d", &arr[i]);
    }

    for (i = 1; i < 10; i++){
        if (arr[i] > max){
            max = arr[i];
        }
    }

    printf("最大值 = %d\n", max);
    return 0;
}
