/**
 * 第8章 结构体 —— 日期结构体与年内第几天计算
 *
 * 题目描述：
 * 定义日期结构体 Date，包含年、月、日三个整型成员。输入一个日期，先校验
 * 其合法性（年份在 [MIN_YEAR, MAX_YEAR] 内，月份在 1..12 内，日不超过该年
 * 该月的实际天数，2 月按闰年规则判断）；若合法，计算它是当年的第几天
 * （1 月 1 日记为第 1 天），否则输出 Invalid date。
 *
 * 输入格式：
 * 一行，三个整数 year month day，以空格分隔。
 *
 * 输出格式：
 * 日期合法时输出一个整数（该日期是当年的第几天）并换行；
 * 日期非法时输出一行 Invalid date。
 *
 * 样例输入 1：
 * 2024 3 1
 * 样例输出 1：
 * 61
 *
 * 样例输入 2：
 * 2023 3 1
 * 样例输出 2：
 * 60
 *
 * 样例输入 3：
 * 2023 2 29
 * 样例输出 3：
 * Invalid date
 *
 * 核心考点：
 * 结构体类型定义与结构体变量传参、闰年判断规则、数组下标与月份映射、
 * 分月天数累加求年内序号、年月日合法性（含平年/闰年 2 月）的完整边界校验。
 */
#include <stdio.h>

#define MIN_YEAR 1
#define MAX_YEAR 9999
#define MONTHS_PER_YEAR 12
#define FEBRUARY 2
#define LEAP_DIVISOR_4 4
#define LEAP_DIVISOR_100 100
#define LEAP_DIVISOR_400 400
#define INVALID_DAY_COUNT 0

// 日期结构体：用三个成员整体描述一个年月日
typedef struct {
    int year;
    int month;
    int day;
} Date;

/**
 * 判断给定年份是否为闰年。
 *
 * @param year 年份，需为正整数
 * @return 是闰年返回 1，否则返回 0
 */
int is_leap_year(int year) {
    // 能被 400 整除一定是闰年；否则需「能被 4 整除但不能被 100 整除」
    return (year % LEAP_DIVISOR_4 == 0 && year % LEAP_DIVISOR_100 != 0) ||
           year % LEAP_DIVISOR_400 == 0;
}

/**
 * 查询指定年份中某个月的天数。
 *
 * @param year  年份，用于判断 2 月是否多一天
 * @param month 月份，取值范围 1..12
 * @return 该月天数；月份越界返回 INVALID_DAY_COUNT（0）
 */
int days_in_month(int year, int month) {
    // 下标 0 留空不用，这样月份 1..12 可以直接作为数组下标，无需每次减 1
    static const int month_days[MONTHS_PER_YEAR + 1] = {
        0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    };
    if (month < 1 || month > MONTHS_PER_YEAR) {
        return INVALID_DAY_COUNT;
    }
    if (month == FEBRUARY && is_leap_year(year)) {
        return month_days[FEBRUARY] + 1;
    }
    return month_days[month];
}

/**
 * 校验日期是否真实存在。
 *
 * @param date 待校验的日期结构体
 * @return 合法返回 1；年份、月份或日越界返回 0
 */
int is_valid_date(Date date) {
    if (date.year < MIN_YEAR || date.year > MAX_YEAR) {
        return 0;
    }
    int max_day = days_in_month(date.year, date.month);
    // max_day 为 0 说明月份越界；日必须落在 1..max_day 内
    return max_day != INVALID_DAY_COUNT && date.day >= 1 && date.day <= max_day;
}

/**
 * 计算日期在当年中的序号（1 月 1 日为第 1 天）。
 *
 * @param date 已通过 is_valid_date 校验的合法日期
 * @return 该日期是本年的第几天，从 1 开始计数
 */
int day_of_year(Date date) {
    // 先记下当月已经过的天数，再累加此前所有完整月份的天数
    int total_days = date.day;
    for (int month = 1; month < date.month; month++) {
        total_days += days_in_month(date.year, month);
    }
    return total_days;
}

int main(void) {
    Date date;
    if (scanf("%d %d %d", &date.year, &date.month, &date.day) != 3) {
        return 0;
    }
    if (!is_valid_date(date)) {
        printf("Invalid date\n");
        return 0;
    }
    printf("%d\n", day_of_year(date));
    return 0;
}
