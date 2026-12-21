//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
int main() {
    int n;
    if (scanf("%d", &n)!=1) return 0;
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int target;
    scanf("%d", &target);
    for (int i = 0; i <= n; i++) {
        if (arr[i] == target) {
            printf("%d\n", i);
            return 0;
        }
    }
    printf("-1\n");
    return 0;
}
