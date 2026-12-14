//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main () {
    float x;
    scanf("%f",&x);
    float sum = x;
    for (int i=0; i<5; i++) {
        sum=1.0/sum+1.0;
    }
    printf("%.3f",sum);
    return 0;
}