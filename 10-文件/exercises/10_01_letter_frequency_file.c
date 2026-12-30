/**
 * 第10章 文件 —— 统计文件中英文字母出现次数并写入结果文件
 *
 * 题目描述：
 * 从当前工作目录下的 input.txt 读取全部文本内容，统计英文字母 A-Z 各自
 * 出现的次数（不区分大小写，即 'a' 与 'A' 计入同一项），然后按 A 到 Z 的
 * 顺序把统计结果写入当前目录下的 output.txt，每行格式为「字母 空格 次数」。
 * 若 input.txt 打不开，向标准输出打印 Cannot open input.txt 并结束，不创建
 * output.txt；若 output.txt 无法写入，向标准输出打印 Cannot open output.txt。
 *
 * 输入格式：
 * 不使用标准输入；从当前目录读取文本文件 input.txt，内容可包含任意字符、
 * 空格与换行，非英文字母一律忽略。
 *
 * 输出格式：
 * 成功时写入 output.txt 共 26 行，形如：
 * A 2
 * B 2
 * ...
 * Z 0
 * 异常时向标准输出打印对应的 Cannot open 提示。
 *
 * 样例输入（input.txt 的内容）：
 * AbC abc
 * 样例输出（output.txt 的内容，节选非零行）：
 * A 2
 * B 2
 * C 2
 * 其余 23 个字母均为 0 次，仍需按 A-Z 顺序完整输出 26 行。
 *
 * 核心考点：
 * fopen/fclose 的返回值检查与文件关闭、fgetc 逐字符读取直到 EOF、
 * 字符范围判断与大小写归一、数组下标与字母映射、fprintf 写文件、
 * 源文件缺失与目标文件不可写等异常路径处理。
 */
#include <stdio.h>

#define INPUT_FILENAME "input.txt"
#define OUTPUT_FILENAME "output.txt"
#define LETTER_COUNT 26
#define UPPER_FIRST 'A'
#define UPPER_LAST 'Z'
#define LOWER_FIRST 'a'
#define LOWER_LAST 'z'
#define CASE_OFFSET ('a' - 'A')

/**
 * 逐字符读取输入文件，统计 A-Z（不区分大小写）的出现次数。
 *
 * @param input_file 已以只读方式成功打开的输入文件指针，不能为 NULL
 * @param frequency  长度为 LETTER_COUNT 的计数数组，函数内部会先清零；
 *                   frequency[0] 对应 A，frequency[25] 对应 Z
 * @return 统计成功返回 1；参数为空返回 0
 */
int count_letters(FILE *input_file, int frequency[LETTER_COUNT]) {
    if (input_file == NULL || frequency == NULL) {
        return 0;
    }
    for (int index = 0; index < LETTER_COUNT; index++) {
        frequency[index] = 0;
    }
    // fgetc 必须存入 int 而非 char：EOF 是 -1，用 char 接收可能和 0xFF 字节混淆
    int ch;
    while ((ch = fgetc(input_file)) != EOF) {
        if (ch >= UPPER_FIRST && ch <= UPPER_LAST) {
            frequency[ch - UPPER_FIRST]++;
        } else if (ch >= LOWER_FIRST && ch <= LOWER_LAST) {
            // 先把小写字母减去大小写偏移归一成大写，再映射到 0..25 的下标
            frequency[ch - CASE_OFFSET - UPPER_FIRST]++;
        }
    }
    return 1;
}

/**
 * 按 A 到 Z 的顺序将字母频次写入输出文件，每个字母占一行。
 *
 * @param output_file 已以写入方式成功打开的输出文件指针，不能为 NULL
 * @param frequency   长度为 LETTER_COUNT 的频次数组，不能为 NULL
 * @return 全部写入成功返回 1；参数为空或写入失败返回 0
 */
int write_frequency(FILE *output_file, const int frequency[LETTER_COUNT]) {
    if (output_file == NULL || frequency == NULL) {
        return 0;
    }
    for (int index = 0; index < LETTER_COUNT; index++) {
        // fprintf 返回负数表示写失败（例如磁盘满），及早返回避免产生残缺文件
        if (fprintf(output_file, "%c %d\n", UPPER_FIRST + index,
                    frequency[index]) < 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    FILE *input_file = fopen(INPUT_FILENAME, "r");
    if (input_file == NULL) {
        printf("Cannot open %s\n", INPUT_FILENAME);
        return 1;
    }
    int frequency[LETTER_COUNT];
    int success = count_letters(input_file, frequency);
    fclose(input_file);
    if (!success) {
        return 1;
    }

    FILE *output_file = fopen(OUTPUT_FILENAME, "w");
    if (output_file == NULL) {
        printf("Cannot open %s\n", OUTPUT_FILENAME);
        return 1;
    }
    success = write_frequency(output_file, frequency);
    fclose(output_file);
    return success ? 0 : 1;
}
