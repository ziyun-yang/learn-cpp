//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main()
{
    int sum,p1,up1,p2,up2;
    for(up1=0;up1<=10;up1++)
    {
        for(up2=0;up2<=10;up2++)
        {
            p1=up1*3+1;
            p2=up2*6;
            sum=p1+up1+p2+up2;
            if(p2==p1+5&&sum<10)
            {
                printf("%d",sum);
                return 0;
            }
        }
    }
    return 0;
}