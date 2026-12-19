//
// Created by THE YOU KNOW WHO on 2026/12/19.
//
#include<stdio.h>
char *delete_char(char *str, char c) {
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i]!=c) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
    return str;
}
int main() {
    char arr[100];
    scanf("%[^\n]",arr);
    getchar();
    char ch;
    scanf("%c",&ch);
    char*s = delete_char(arr,ch);
    printf("%s",s);
    return 0;
}