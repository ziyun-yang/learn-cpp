//
// Created by THE YOU KNOW WHO on 2026/12/19.
//
#include<stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    int count=0;
    for (int i=0; i < n-1; i++) {
        int max_idx = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] > arr[max_idx]) {
                max_idx = j;
            }
        }
        if (max_idx != i) {
            int temp = arr[i];
            arr[i] = arr[max_idx];
            arr[max_idx] = temp;
            count++;
        }
    }
    for (int i=0; i<n; i++) {
        if (i!=n-1) {
            printf("%d ", arr[i]);
        }
        else {
            printf("%d", arr[i]);
        }
    }
    printf("\n");
    printf("%d", count);
    return 0;
}