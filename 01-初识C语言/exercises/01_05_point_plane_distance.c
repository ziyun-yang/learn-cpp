//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
#include <math.h>
int main() {
    int x,y,z;
    int A,B,C,D;
    double d;
    scanf("%d%d%d\n%d%d%d%d",&x,&y,&z,&A,&B,&C,&D);
    d = fabs(A*x+B*y+C*z+D)/sqrt(A*A+B*B+C*C);
    printf("%.3f\n",d);
    return 0;
}