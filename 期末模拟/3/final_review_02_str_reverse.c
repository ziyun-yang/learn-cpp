//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include <stdio.h>
char *str_reverse(char *s) {
    int j = 0;
    int i;
    for (i = 0; s[i] != '\0'; i++) {
        j++;
    }
    j--;
    while (i<j) {
        char t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++; j--;
    }
    return s;
}
int main() {
    char str[256];
    scanf("%[^\n]",str);
    char*s = str_reverse(str);
    printf("%s",s);
    return 0;
}