//
// Created by THE YOU KNOW WHO on 2026/12/13.
//
#include <stdio.h>
int DigitSum(int n) {
    if (n > 9) {
        return n % 10 + DigitSum(n / 10);
    }
    else {
        return n;
    }
}
int main() {
    int num = 1729;
    int sum = DigitSum(num);
    printf("sum = %d\n", sum);
    return 0;
}