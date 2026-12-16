//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
// 定义学生结构体：姓名 + 单门课程成绩
typedef struct {
    char name[20];  // 姓名最长19个字符，预留结束符
    int score;
} Student;
int main() {
    int n;
    scanf("%d", &n);
    Student stu[10];
    // 读入n名学生的信息
    for (int i = 0; i < n; i++) {
        scanf("%s %d", stu[i].name, &stu[i].score);
    }
    // 冒泡排序：按成绩从高到低降序排列
    // 相等时不交换，保证稳定排序，保留原始输入顺序
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (stu[j].score < stu[j + 1].score) {
                Student temp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = temp;
            }
        }
    }
    // 输出结果，每个数据后都带空格，包含最后一个
    for (int i = 0; i < n; i++) {
        printf("%s %d ", stu[i].name, stu[i].score);
    }
    printf("\n");
    return 0;
}
