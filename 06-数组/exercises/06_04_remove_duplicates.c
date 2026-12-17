//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[100];
    int new=0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        int flag = 0;
        for (int j = 0; j < new; j++) {
            if (arr[j] == arr[i]) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            arr[new]=arr[i];
            new++;
        }
    }
    for (int i = 0; i < new; i++) {
        if (i!=0) {
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    return 0;
}