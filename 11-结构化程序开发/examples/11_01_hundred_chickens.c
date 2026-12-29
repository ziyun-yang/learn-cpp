/**
 * 第11章 结构化程序开发 —— 百钱百鸡（枚举法）
 *
 * 题目描述：
 * 公鸡每只 5 元，母鸡每只 3 元，小鸡 3 只 1 元。输入总钱数和总鸡数，
 * 要求恰好花完总钱数、恰好买回总鸡数，且三种鸡都至少买 1 只。
 * 请用自顶向下分解的结构化方法（输入校验、方案判定、枚举输出）找出所有
 * 购买方案，并按公鸡数从小到大、母鸡数从小到大的顺序输出。
 *
 * 输入格式：
 * 一行，两个整数 total_money 和 total_chickens，以空格分隔，
 * 取值范围 [1, MAX_MONEY] 与 [MIN_TOTAL_CHICKENS, MAX_CHICKENS]。
 *
 * 输出格式：
 * 每行输出一种方案，格式为「公鸡数 母鸡数 小鸡数」，三个整数以空格分隔；
 * 若不存在任何合法方案，仅输出一行 None。
 *
 * 样例输入 1：
 * 100 100
 * 样例输出 1：
 * 4 18 78
 * 8 11 81
 * 12 4 84
 *
 * 样例输入 2：
 * 10 10
 * 样例输出 2：
 * None
 *
 * 核心考点：
 * 结构化程序开发的自顶向下分解与函数划分、双重循环枚举及循环上界推导、
 * 整数除法与取余条件（小鸡按 3 只 1 元计价）、合法方案的复合条件判断、
 * 找不到解时的标志位处理与输入边界校验。
 */
#include <stdio.h>

#define ROOSTER_PRICE 5
#define HEN_PRICE 3
#define CHICKS_PER_YUAN 3
#define MIN_PER_KIND 1
#define MAX_MONEY 1000
#define MIN_TOTAL_CHICKENS 3
#define MAX_CHICKENS 1000

/**
 * 判断一组购买数量是否同时满足「总只数、总价钱、三种鸡均至少 1 只」。
 *
 * @param rooster_count 公鸡数量
 * @param hen_count     母鸡数量
 * @param chick_count   小鸡数量
 * @param total_money   可用的总钱数
 * @param total_chickens 需要买的总鸡数
 * @return 满足全部条件返回 1，否则返回 0
 */
int is_valid_solution(int rooster_count, int hen_count, int chick_count,
                      int total_money, int total_chickens) {
    // 小鸡 3 只 1 元不能拆零计价，因此小鸡数必须是 3 的倍数，
    // 否则 chick_count / CHICKS_PER_YUAN 的整数除法会白送钱导致误判。
    if (chick_count % CHICKS_PER_YUAN != 0) {
        return 0;
    }
    int cost = rooster_count * ROOSTER_PRICE + hen_count * HEN_PRICE +
               chick_count / CHICKS_PER_YUAN;
    return cost == total_money &&
           rooster_count + hen_count + chick_count == total_chickens;
}

/**
 * 枚举所有购买方案并按规定顺序输出，无解时输出 None。
 *
 * @param total_money    可用的总钱数
 * @param total_chickens 需要买的总鸡数
 * @return 无返回值，结果直接打印到标准输出
 */
void print_solutions(int total_money, int total_chickens) {
    int found = 0;
    // 公鸡和母鸡都要各留至少 1 只给其他品种，所以公鸡最多到 total_chickens - 2；
    // 母鸡的上界要再给小鸡留 1 只，即 total_chickens - rooster_count - 1。
    // 小鸡数量由总数直接减法得出，无需第三重循环。
    for (int rooster_count = MIN_PER_KIND;
         rooster_count <= total_chickens - 2 * MIN_PER_KIND; rooster_count++) {
        for (int hen_count = MIN_PER_KIND;
             hen_count <= total_chickens - rooster_count - MIN_PER_KIND;
             hen_count++) {
            int chick_count = total_chickens - rooster_count - hen_count;
            if (is_valid_solution(rooster_count, hen_count, chick_count,
                                  total_money, total_chickens)) {
                printf("%d %d %d\n", rooster_count, hen_count, chick_count);
                found = 1;
            }
        }
    }
    // 用标志位而不是在循环里暂存方案：所有方案都要输出，只有「一个都没有」时才打印 None
    if (!found) {
        printf("None\n");
    }
}

int main(void) {
    int total_money;
    int total_chickens;
    if (scanf("%d %d", &total_money, &total_chickens) != 2) {
        return 0;
    }
    // 三种鸡各至少 1 只，总鸡数小于 3 时必然无解，直接按非法输入处理
    if (total_money < 1 || total_money > MAX_MONEY ||
        total_chickens < MIN_TOTAL_CHICKENS || total_chickens > MAX_CHICKENS) {
        return 0;
    }
    print_solutions(total_money, total_chickens);
    return 0;
}
