//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
int comb(int m, int n) {
    if (n < 0) {
        return 0;
    }
    if (n == 0) {
        return 1;
    }
    if (n == 1) {
        return m;
    }
    if (m < 2 * n) {
        return comb(m, m - n);
    }
    return comb(m - 1, n - 1) + comb(m - 1, n);
}
int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    printf("%d\n", comb(m, n));
    return 0;
}
