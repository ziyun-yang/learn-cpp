//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
int main(void) {
    int i = 0;
    int count = 0;
    for (i = 1; i < 100; i++) {
        if (i % 10 == 9)
            count++;
        if (i / 10 == 9)
            count++;
    }
    printf("%d\n", count);
    return 0;
}