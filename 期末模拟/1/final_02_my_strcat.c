//
// Created by THE YOU KNOW WHO on 2026/12/19.
//
#include <stdio.h>

char *my_strcat(char *dest, char *src) {
    int j = 0;
    for (j = 0; dest[j]!='\0'; j++) {}

    for (int i = 0; src[i] != '\0'; i++) {
        dest[j] = src[i];
        j++;
    }
    dest[j] = '\0';
    return dest;
}
int main() {
    char src[100];
    char dest[200];
    scanf("%[^\n]",src);
    getchar();
    scanf("%[^\n]",dest);
    char *s = my_strcat(dest, src);
    printf("%s",s);
    return 0;
}