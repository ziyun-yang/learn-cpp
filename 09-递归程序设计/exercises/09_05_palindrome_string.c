/**
 * 第9章 递归程序设计 —— 递归判断回文串
 *
 * 题目描述：
 * 输入一行字符（可包含空格），判断它是否为回文串。回文串是指从左向右和从
 * 右向左读完全相同的字符串。要求编写递归函数 is_palindrome(s, left, right)
 * 完成判断：先比较区间两端字符 s[left] 与 s[right]，若不相等则立即返回 0；
 * 若相等则递归判断去掉首尾后的子串 is_palindrome(s, left + 1, right - 1)，
 * 直到区间长度小于等于 1 时到达递归出口返回 1。
 * 仅忽略行尾换行符，空格、大小写和标点符号均按原样参与比较（区分大小写）。
 *
 * 输入格式：
 * 一行字符串，长度不超过 1000 个字符，可以为空行，也可以包含空格。
 *
 * 输出格式：
 * 一行：若输入字符串是回文串则输出 YES，否则输出 NO。
 *
 * 样例输入 1：
 * level
 * 样例输出 1：
 * YES
 *
 * 样例输入 2：
 * Hello
 * 样例输出 2：
 * NO
 *
 * 样例输入 3：
 * a b a
 * 样例输出 3：
 * YES
 *
 * 样例输入 4：
 * （空行）
 * 样例输出 4：
 * YES
 *
 * 核心考点：
 * 递归函数设计（递归出口 left >= right、递推缩小问题规模）、递归在字符串
 * 处理中的应用、fgets 读取整行与去除行尾换行符、空串/单字符/偶数长度等边界处理。
 */
#include <stdio.h>
#include <string.h>

#define MAX_LEN 1000

// 递归判断 s[left..right] 是否为回文；区间为空或只有一个字符时到达递归出口
int is_palindrome(const char s[], int left, int right) {
    if (left >= right) {
        return 1;
    }
    if (s[left] != s[right]) {
        return 0;
    }
    return is_palindrome(s, left + 1, right - 1);
}

int main(void) {
    char s[MAX_LEN + 1];  // 预留一个位置存放字符串结束符
    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 0;
    }

    // 去除 fgets 保留的行尾换行符（兼容 Windows 的 \r\n）
    size_t len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[len - 1] = '\0';
        len--;
    }

    printf("%s\n", is_palindrome(s, 0, (int)len - 1) ? "YES" : "NO");
    return 0;
}
