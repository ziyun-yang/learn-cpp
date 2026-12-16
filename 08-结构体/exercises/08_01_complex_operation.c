//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
#include <math.h>
// 定义复数结构体，存储实部和虚部
typedef struct {
    double real;
    double imag;
} Complex;
// 按题目要求格式化输出单个复数
void print_complex(Complex c) {
    // 输出实部，固定保留两位小数
    printf("%.2f", c.real);
    // 虚部为0（浮点精度误差范围内），不输出虚部
    if (fabs(c.imag) < 1e-6) {
        return;
    }
    // 虚部为正，输出 +xx.xxi
    else if (c.imag > 0) {
        printf("+%.2fi", c.imag);
    }
    // 虚部为负，输出 -xx.xxi（取绝对值）
    else {
        printf("-%.2fi", fabs(c.imag));
    }
}
int main() {
    double a, b, c, d;
    // 依次输入第一个复数的实部、虚部，第二个复数的实部、虚部
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);
    Complex z1 = {a, b};
    Complex z2 = {c, d};
    // 1. 计算复数和
    Complex sum;
    sum.real = z1.real + z2.real;
    sum.imag = z1.imag + z2.imag;
    // 2. 计算复数差
    Complex diff;
    diff.real = z1.real - z2.real;
    diff.imag = z1.imag - z2.imag;
    // 3. 计算复数积
    Complex product;
    product.real = z1.real * z2.real - z1.imag * z2.imag;
    product.imag = z1.real * z2.imag + z1.imag * z2.real;
    // 按要求输出，三个结果之间用4个西文空格分隔
    print_complex(sum);
    printf("    ");
    print_complex(diff);
    printf("    ");
    print_complex(product);
    printf("\n");
    return 0;
}
