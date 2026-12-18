//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
#include <stdio.h>
int strlen(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}
int main() {
    char str[256];
    fgets(str,sizeof(str),stdin);
    printf("%d", strlen(str));
    return 0;
}
