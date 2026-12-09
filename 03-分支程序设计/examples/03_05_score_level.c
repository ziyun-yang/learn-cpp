//
// Created by THE YOU KNOW WHO on 2026/12/9.
//
/*
 * 功能：根据获奖等级计算最终成绩
 * 对应教材：第3章 例3.5
 */

#include <stdio.h>

int main(void) {
    int mark, level;

    printf("请输入考试成绩：");
    scanf("%d", &mark);

    printf("请输入获奖等级(0:未参赛 1:参赛 2:三等奖 3:二等奖 4:一等奖)：");
    scanf("%d", &level);

    switch (level) {
        case 0:
            break;
        case 1:
            mark += 5;
            break;
        case 2:
            mark += 15;
            break;
        case 3:
            mark += 20;
            break;
        case 4:
            mark += 30;
            break;
        default:
            printf("输入的等级无效\n");
            return 1;
    }

    // 满分不超过100
    if (mark > 100) {
        mark = 100;
    }

    printf("最终成绩：%d\n", mark);
    return 0;
}

