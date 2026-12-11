//
// Created by THE YOU KNOW WHO on 2026/12/11.
//
#include <stdio.h>
void print(unsigned int n) {
    if (n>9) {
        print(n/10);
    }
    printf("%d ",n % 10);
}
int main() {
    unsigned int num = 0;
    scanf("%u", &num);//假设1234
    print(num);//print函数可以打印参数部分数字的每一位
    //递归 —— 函数自己调用自己

    return 0;
}
