//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main()
{
    float x;
    scanf("%f",&x);
    float sum=1.0;
    float t=1.0;
    for(int i=1;i<=100;i++)
    {
        t=t*x/i;
        sum+=t;
    }
    printf("%.2f",sum);
    return 0;
}