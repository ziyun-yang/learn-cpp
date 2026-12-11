//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
void Add(int* p) {
    (*p)++;
}
int main() {
    int num = 0;
    Add(&num);
    printf("%d\n", num);//1

    Add(&num);
    printf("%d\n", num);//2

    Add(&num);
    printf("%d\n", num);//3

    return 0;
}