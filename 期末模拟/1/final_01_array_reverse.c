//
// Created by THE YOU KNOW WHO on 2026/12/19.
//
#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n/2;i++) {
        int temp = a[i];
        a[i] = a[n-1-i];
        a[n-1-i] = temp;
    }
    for(int i=0;i<n;i++) {
        if (i!=0) {
            printf(" ");
        }
        printf("%d ",a[i]);
    }
    return 0;
}