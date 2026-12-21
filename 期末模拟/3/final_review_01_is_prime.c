//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include <math.h>
#include<stdio.h>
int is_prime(int n) {
    if (n<2) return 0;
    if (n==2) return 1;
    if (n%2==0) return 0;
    for (int i = 3;i <= sqrt(n);i+=2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;
    scanf("%d",&n);
    if (is_prime(n)) {
        printf("YES");
    }
    else {
        printf("NO");
    }
    return 0;
}