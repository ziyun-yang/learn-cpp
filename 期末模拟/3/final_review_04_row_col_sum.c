//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
int main () {
    int n,m;
    scanf("%d %d", &n, &m);
    int a[n][m];
    int sum1[100] = {0};
    int sum2[100] = {0};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
            sum1[i] += a[i][j];
        }
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            sum2[j] += a[j][i];
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%d\n", sum1[i]);
    }
    for (int i = 0; i < m; i++) {
        printf("%d", sum2[i]);
        if (i != m - 1) printf(" ");
    }
    printf("\n");
    return 0;
}