//
// Created by THE YOU KNOW WHO on 2026/12/20.
//
#include<stdio.h>
char *my_strcpy(char *dest, char *src) {
    int i;
    for (i=0; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return dest;
}
int main() {
    char str[200];
    scanf("%[^\n]",str);
    char dest[200];
    char *s = my_strcpy(dest,str);
    printf("%s\n",s);
    return 0;
}
