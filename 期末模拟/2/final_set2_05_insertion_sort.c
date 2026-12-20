//
// Created by THE YOU KNOW WHO on 2026/12/20.
//
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    int count = 0;
    for(int i= 1;i<n;i++) {
        int temp = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>temp) {
            arr[j+1] = arr[j];
            count++;
            j--;
        }
        arr[j+1] = temp;
    }
    for(int i=0;i<n;i++) {
        if (i!=0) {
            printf(" ");
        }
        printf("%d",arr[i]);
    }
    printf("\n");
    printf("%d\n",count);
}