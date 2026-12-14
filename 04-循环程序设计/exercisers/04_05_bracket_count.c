//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main() {
    char ch;
    int curly_l = 0, curly_r = 0;
    int square_l = 0, square_r = 0;
    int round_l = 0, round_r = 0;
    while ((ch = getchar()) != '@'&&ch != EOF) {
        if (ch == '{') curly_l++;
        else if (ch == '}') curly_r++;
        else if (ch == '[') square_l++;
        else if (ch == ']') square_r++;
        else if (ch == '(') round_l++;
        else if (ch == ')') round_r++;
    }
    int first = 1;
    if (curly_l != curly_r)
    {
        printf("{}");
        first = 0;
    }
    if (square_l != square_r)
    {
        if (!first) printf(" ");
        printf("[]");
        first = 0;
    }
    if (round_l != round_r)
    {
        if (!first) printf(" ");
        printf("()");
        first = 0;
    }
    if (first)
    {
        printf("NULL");
    }
    return 0;
}