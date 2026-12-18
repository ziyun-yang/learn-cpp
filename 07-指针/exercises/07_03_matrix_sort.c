//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
#include <stdio.h>
int main() {
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n*m];
    for(int i=0;i<n*m;i++) {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n*m-1;i++) {
        for(int j=0;j<n*m-1-i;j++) {
            if(arr[j]>arr[j+1]) {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            printf("%d",arr[i*m+j]);
            if(j!=m-1) {
                printf(" ");
            }
        }
        if(i!=n-1) {
            printf("\n");
        }
    }
    return 0;
}