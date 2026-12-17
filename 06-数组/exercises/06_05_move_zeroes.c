//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
int main () {
    int arr[100];
    int n = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i]!=0) {
            arr[k] = arr[i];
            k++;
        }
    }
    for (int i = k; i < n; i++) {
        arr[k]=0;
    }
    for (int i = 0; i < n; i++) {
        if (i > 0)
            printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    return 0;
}