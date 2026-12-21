//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include <stdio.h>
char *my_strcat(char *dest, char *src) {
    char *p = dest;
    while (*p != '\0') p++;
    while (*src != '\0') {
        *p = *src;
        p++;
        src++;
    }
    *p = '\0';
    return dest;
}
int main() {
    char str[100];
    scanf("%s",str);
    getchar();
    char dest[200];
    scanf("%s",dest);
    printf("%s\n",my_strcat(dest,str));
    return 0;
}
