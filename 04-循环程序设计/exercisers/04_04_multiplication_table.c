//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include<stdio.h>
int main() {
    int i = 1;
    //行数
    for ( i = 1; i <= 9; i++) {
       //打印一行
        int j = 0;
        for ( j = 1; j <= i; j++) {
            printf("%d*%d=%-2d ", i, j, i * j);
            //%-2d左对齐 %2d右对齐
        }
        printf("\n");
    }
    return 0;
}
