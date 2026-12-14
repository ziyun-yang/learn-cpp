//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main() {
    int data;
    scanf("%d",&data);
    for (int i = 0;i < data; i+=11) {
        printf("%d",i);
        if(i+11<data)
        {
            printf(" ");
        }
    }
    return 0;
}