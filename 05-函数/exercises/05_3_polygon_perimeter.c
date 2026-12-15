//
// Created by THE YOU KNOW WHO on 2026/12/15.
//
#include <stdio.h>
#include <math.h>
int main() {
    int n;
    scanf("%d", &n);
    double x[10], y[10];
    for (int i = 0; i < n; i++) {
        scanf("%lf %lf", &x[i], &y[i]);
    }
    double perimeter = 0.0;
    if (n == 1) {
        perimeter = 0.0;
    }
    else {
        // 累加相邻顶点之间的边长
        for (int i = 0; i < n - 1; i++) {
            double dx = x[i + 1] - x[i];
            double dy = y[i + 1] - y[i];
            perimeter += sqrt(dx * dx + dy * dy);
        }
        // n>2时，补充最后一个顶点回到第一个顶点的闭合边
        if (n > 2) {
            double dx = x[0] - x[n - 1];
            double dy = y[0] - y[n - 1];
            perimeter += sqrt(dx * dx + dy * dy);
        }
    }
    printf("%.2f\n", perimeter);
    return 0;
}
