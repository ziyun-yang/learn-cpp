//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int a[n][n];
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    int flag=0;
    for(int i=0;i<n;i++) {
        for (int j =i+1;j<n;j++) {
            if(a[i][j]!=a[j][i]) {
                flag=1;
                break;
            }
        }
        if(flag==1) {
            break;
        }
    }
    if(flag==0) {
        printf("YES");
    }
    else {
        printf("NO");
        }
    return 0;
}