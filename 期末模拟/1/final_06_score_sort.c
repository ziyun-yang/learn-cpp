//
// Created by THE YOU KNOW WHO on 2026/12/19.
//
#include<stdio.h>
int main () {
    int n,m;
    scanf("%d %d", &n, &m);
    int a[n][m];
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
        a[i][m] = sum;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n-1-i; j++) {
            if (a[j][m] < a[j+1][m]) {
                for (int k = 0; k <= m; k++) {
                    int temp = a[j][k];
                    a[j][k] = a[j+1][k];
                    a[j+1][k] = temp;
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <=m; j++) {
            if (j!=0) {
                printf(" ");
            }
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}