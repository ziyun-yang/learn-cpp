//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
#include <math.h>
int main() {
    float a,x,y;
    float pi = 3.1415926;
    scanf("%f %f",&a,&x);
    y = sin(x)/(a*x) + fabs(cos(pi*x/2.0));
    printf("%.3f",y);
    return 0;
}