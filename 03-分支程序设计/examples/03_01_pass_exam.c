/*
 * 功能：输入成绩，判断是否及格（双分支if-else）
 * 对应教材：第3章 例3.1
 */

#include <stdio.h>

#define PASS_MARK 60   // 及格线

int main(void) {
    int mark;

    printf("请输入你的成绩：");
    scanf("%d", &mark);

    if (mark >= PASS_MARK) {
        printf("恭喜你，成绩合格！\n");
    } else {
        printf("很遗憾，成绩不合格。\n");
    }

    return 0;
}
