//
// Created by THE YOU KNOW WHO on 2026/12/20.
//
#include<stdio.h>
int factorial(int n) {
    int t=1;
    for (int i = 1; i <= n; i++) {
        t=t*i;
    }
    return t;
}
int main() {
    int n;
    scanf("%d",&n);
    printf("%d\n",factorial(n));
    return 0;
}