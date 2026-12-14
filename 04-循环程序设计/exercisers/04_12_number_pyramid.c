//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n-i;j++) {
            printf(" ");
        }
        for(int k=1;k<=i;k++) {
            printf("%2d",k%10);
        }
        for(int j=i-1;j>=1;j--)
        {
            printf("%2d",j%10);
        }
        printf("\n");
    }
    return 0;
}