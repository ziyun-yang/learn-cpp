//
// Created by THE YOU KNOW WHO on 2026/12/15.
//
#include <stdio.h>
long long F(int x) {
    long long result = 1;
    for (int i = 1; i <= x; i++) {
        result *= i;
    }
    return result;
}
int main() {
    int m,n;
    long long f;
    scanf("%d %d",&m,&n);
    if (m <= 0 || n <= 0)
    {
        printf("-1");
        return 0;
    }

    if (m < n)
    {
        printf("0");
    }
    else if (m == n)
    {
        printf("1");
    }
    else {
        f = F(m)/(F(n)*F(m-n));
    }
    printf("%lld",f);
    return 0;
}