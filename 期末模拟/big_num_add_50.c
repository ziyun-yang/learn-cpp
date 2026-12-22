//
// Created by THE YOU KNOW WHO on 2026/12/22.
//
#include <stdio.h>
#include <string.h>

#define MAX 50

void bigAdd(char a[], char b[], char res[]) {
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;
    int carry = 0, k = 0;
    int temp[MAX + 2] = {0};

    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        temp[k++] = sum % 10;
        carry = sum / 10;
    }
    // 反转回正常顺序
    int p = 0;
    for (int m = k - 1; m >= 0; m--) {
        res[p++] = temp[m] + '0';
    }
    res[p] = '\0';
}

int main(void) {
    char num1[MAX + 1], num2[MAX + 1], ans[MAX + 2];
    printf("输入第一个大数：");
    scanf("%s", num1);
    printf("输入第二个大数：");
    scanf("%s", num2);
    bigAdd(num1, num2, ans);
    printf("相加结果：%s\n", ans);
    return 0;
}
