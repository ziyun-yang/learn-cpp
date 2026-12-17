//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
void reverse(int arr[], int start, int end) {
    int temp;
    while (start < end) {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
int main() {
    int n,j;
    scanf("%d %d", &n,&j);
    int arr[n];
    for (int k=0; k<n; k++) {
        scanf("%d", &arr[k]);
    }
    j = j%n;
    if (j!=0) {
        reverse(arr,0,n-1);
        reverse(arr,0,j-1);
        reverse(arr,j,n-1);
    }
    for (int k=0; k<n; k++) {
        if (k>0) {
            printf(" ");
        }
        printf("%d", arr[k]);
    }
    printf("\n");
    return 0;
}