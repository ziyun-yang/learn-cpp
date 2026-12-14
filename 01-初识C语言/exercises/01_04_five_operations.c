//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main() {
    int m,n;
    if (scanf("%d%d",&m,&n) != 2) return 0;
    printf("%d %d %d %d %d\n",m+n,m-n,m*n,m/n,m%n);
    return 0;
}