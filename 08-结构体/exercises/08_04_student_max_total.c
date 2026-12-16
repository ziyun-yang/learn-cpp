//
// Created by THE YOU KNOW WHO on 2026/12/16.
//
#include <stdio.h>
// 定义学生结构体：姓名、数学成绩、语文成绩
typedef struct {
    char name[20];
    int math;
    int chinese;
} Student;
int main() {
    int n;
    scanf("%d", &n);
    Student stu[10];
    // 读入所有学生信息
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", stu[i].name, &stu[i].math, &stu[i].chinese);
    }
    int max_index = 0; // 记录总分最高的学生下标，默认第一个
    int max_total = stu[0].math + stu[0].chinese;
    // 遍历查找总分最高的学生
    for (int i = 1; i < n; i++) {
        int total = stu[i].math + stu[i].chinese;
        // 只有严格大于时才更新，相等时保留先输入的
        if (total > max_total) {
            max_total = total;
            max_index = i;
        }
    }
    // 输出最高分学生的姓名
    printf("%s\n", stu[max_index].name);
    return 0;
}
