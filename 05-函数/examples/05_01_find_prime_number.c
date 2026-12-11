//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
int is_prime(int n) {
    //2->n-1之间的数字
    int j = 0;
    for (j = 2;j < n;j++) {
        if (n % j == 0) {
            return 0;
        }
    }
    //优化j<=sqrt(n),引用#include<math.h>
    return 1;
}
int main() {
    //100-200之间的素数
    int i = 0;
    int count = 0;
    for (i = 100; i <= 200; i++) {
        //判断i是否为素数
        if (is_prime(i) == 1) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\n一共有%d个素数\n", count);
    return 0;
}
