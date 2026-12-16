//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
// 定义教师结构体：包含姓名、性别、年龄3个字段
typedef struct {
    char name[21];  // 姓名最长20个英文字符，预留结束符位置
    int gender;     // 0代表女，1代表男
    int age;        // 年龄
} Teacher;
int main() {
    int n;
    scanf("%d", &n);
    Teacher teachers[10];
    // 循环读入n个教师的信息
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", teachers[i].name, &teachers[i].gender, &teachers[i].age);
    }
    int index = n / 2;
    Teacher target = teachers[index];
    // 按格式输出，每个数据后带1个空格
    printf("%s ", target.name);
    // 性别转换：0输出Female，1输出Male
    if (target.gender == 0) {
        printf("Female ");
    } else {
        printf("Male ");
    }
    printf("%d \n", target.age);
    return 0;
}
