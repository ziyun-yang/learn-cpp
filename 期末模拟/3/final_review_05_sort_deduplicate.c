//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-1-i;j++) {
            if(arr[j]>arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    int k = 0;
    for(int i=0;i<n;i++) {
        if (i == 0||arr[i] != arr[i-1]) {
            if (k != 0)printf(" ");
            printf("%d",arr[i]);
            k++;
        }
    }
    printf("\n");
    return 0;
}