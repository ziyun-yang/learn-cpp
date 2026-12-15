//
// Created by THE YOU KNOW WHO on 2026/12/15.
//
#include <stdio.h>
long long reverse(long long n) {
    if (n < 0) return -1;
    long long num = 0;
    while (n > 0) {
        num = num * 10 + n % 10;
        n = n / 10;
    }
    return num;
}
int main() {
    long long  n;
    scanf("%lld", &n);
    if (n < 0) {
        printf("NULL");
    }
    else {
        printf("%lld", reverse(n));
    }
    return 0;
}