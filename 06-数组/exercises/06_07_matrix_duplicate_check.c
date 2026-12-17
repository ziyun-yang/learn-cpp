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
    int flag = 0;
    int total = n*n;
    for(int i=0;i<total;i++) {
        int row1 = i/n;
        int col1 = i%n;
        for(int j=i+1;j<n;j++) {
            int row2 = j/n;
            int col2 = j%n;
            if (a[row1][col1] == a[row2][col2]) {
                flag = 1;
                break;
            }
        }
        if(flag==1) {
            break;
        }
    }
    if(flag==1) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    return 0;
}