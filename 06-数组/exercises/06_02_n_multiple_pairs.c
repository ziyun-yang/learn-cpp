//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
int main(){
    int n;
    scanf("%d", &n);
    int num[100];
    int x;
    while (1){
        int count = 0;
        int len = 0;
        // 读一组数据，读到0停止
        while (scanf("%d", &x) == 1){
            if (x == -1){
                return 0;  // 遇到-1，程序结束
            }
            if (x == 0){
                break; // 本组读完
            }
            num[len++] = x;
        }
        // 双重循环找数对 i<j，避免重复统计
        for (int i = 0; i < len; i++){
            for (int j = i + 1; j < len; j++){
                if (num[i] * n == num[j] || num[j] * n == num[i]){
                    count++;
                }
            }
        }
        printf("%d\n", count);
    }
    return 0;
}
