//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
//int main() {
//    int n = 0;
//    scanf("%d", &n);
//    int i =0;
//    int ret = 1;
    //迭代
//    for (i = 1; i <= n; i++) {
//        ret = ret * i;
//    }
//    printf("%d\n", ret);
//    return 0;
//}

#include <stdio.h>
int Fac(int n) {
    if (n == 1) return 1;
    else return Fac(n - 1) * n;
}
int main() {
    int n = 0;
    scanf("%d", &n);
    int ret = Fac(n);
    printf("%d\n", ret);

    return 0;
}
//有一些功能可以用迭代的方式实现，也可以用递归的方式实现