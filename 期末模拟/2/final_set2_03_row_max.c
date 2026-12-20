//
// Created by THE YOU KNOW WHO on 2026/12/20.
//
#include<stdio.h>
int main() {
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++) {
        int max_val = arr[i][0];
        for(int j=1;j<m;j++) {
            if(max_val<arr[i][j]) {
                max_val = arr[i][j];
            }
        }
        if (i!=0) {
            printf(" ");
        }
        printf("%d",max_val);
    }
    printf("\n");
    return 0;
}