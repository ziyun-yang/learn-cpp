//
// Created by THE YOU KNOW WHO on 2026/12/15.
//
#include <stdio.h>
int main(){
    int n, base;
    scanf("%d%d", &n, &base);
    // 单独处理0的情况
    if (n == 0){
        printf("0");
        return 0;
    }
    int arr[100];
    int idx = 0;
    while (n > 0)
    {
        arr[idx++] = n % base;
        n = n / base;
    }
    // 逆序输出
    for (int i = idx - 1; i >= 0; i--)
    {
        printf("%d", arr[i]);
    }
    return 0;
}