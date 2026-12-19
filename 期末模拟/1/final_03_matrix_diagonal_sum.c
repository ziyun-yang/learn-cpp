//
// Created by THE YOU KNOW WHO on 2026/12/19.
//
#include<stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                sum += arr[i][j];
            }
            if (i+j==n-1) {
                sum += arr[i][j];
            }
            if(i==j&&(i+j==n-1)){
                    sum -= arr[i][j];
            }
        }
    }
    printf("%d\n", sum);
    return 0;
}