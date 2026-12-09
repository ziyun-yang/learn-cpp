//
// Created by THE YOU KNOW WHO on 2026/12/9.
//
/*
 * 功能：求解一元二次方程 ax²+bx+c=0 的根
 * 对应教材：第3章 例3.3
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    float a, b, c, delta;
    float x1, x2;

    printf("请输入系数 a, b, c（用空格分隔）：");
    scanf("%f%f%f", &a, &b, &c);

    if (a != 0) {
        // 二次方程
        delta = b * b - 4 * a * c;
        if (delta > 0) {
            // 两个不等实根
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);
            printf("两个不等实根：x1=%.2f, x2=%.2f\n", x1, x2);
        } else if (delta == 0) {
            // 两个相等实根
            x1 = -b / (2 * a);
            printf("两个相等实根：x1=x2=%.2f\n", x1);
        } else {
            // 一对共轭虚根
            float real = -b / (2 * a);
            float imag = sqrt(-delta) / (2 * a);
            printf("两个虚根：x1=%.2f+%.2fi, x2=%.2f-%.2fi\n", real, imag, real, imag);
        }
    } else {
        if (b != 0) {
            // 一次方程
            x1 = -c / b;
            printf("一次方程，解为：x=%.2f\n", x1);
        } else {
            if (c == 0) {
                printf("方程恒成立，有无穷多解\n");
            } else {
                printf("方程矛盾，无解\n");
            }
        }
    }

    return 0;
}

