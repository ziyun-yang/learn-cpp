//
// Created by THE YOU KNOW WHO on 2026/12/17.
//
#include<stdio.h>
int main() {
    char stack[1000];
    int top = -1;
    char ch;
    scanf("%c", &ch);
    while (ch != '@') {
        if (ch == '('|| ch == '[' || ch == '{') {
            stack[++top] = ch;
        }
        else if (ch == ')' || ch == ']' || ch == '}') {
            if (top == -1) {
                printf("NO\n");
                return 0;
            }
            char topchar = stack[top];
            top --;
            if ((ch == ')' && topchar != ')') || (ch == ']' && topchar != ']')|| (ch == '}' && topchar != '}')) {
                printf("NO\n");
                return 0;
            }
        }
        scanf("%c", &ch);
    }
    if (top == -1) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    return 0;
}