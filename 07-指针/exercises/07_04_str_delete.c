//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
#include <stdio.h>
char * str_delete(char *s, int v, int w) {
    if (w == 0) return s;
    int i = v-1;
    int j = w-1;
    while (s[j]!='\0') {
        s[i] = s[j];
        i++;
        j++;
    }
    s[i]='\0';
    return s;
}
int main() {
    int v,w;
    scanf("%d %d",&v,&w);
    getchar();
    char str[257];
    fgets(str,sizeof(str),stdin);
    printf("%s",str_delete(str,v,w));
    return 0;
}