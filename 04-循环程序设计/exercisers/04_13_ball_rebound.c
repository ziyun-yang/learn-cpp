//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main()
{
    double x;
    int n;
    scanf("%lf%d",&x,&n);
    double nh=x;
    for(int i=1;i<=n;i++)
    {
        nh=nh/2.0;
    }
    double td=x;
    double pd=x/2.0;
    while(pd>1e-5)
    {
        td+=2.0*pd;
        pd=pd/2.0;
    }
    printf("%.6lf %.6lf",nh,td);
    return 0;
}