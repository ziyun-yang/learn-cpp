//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include<stdio.h>
int main() {
    int h,m,s;
    scanf("%d",&s);
    h = (s / 3600) % 24;
    m = (s / 60) % 60;
    s = s % 60;
    printf("%2d:%2d:%2d\n",h,m,s);
    return 0;
}