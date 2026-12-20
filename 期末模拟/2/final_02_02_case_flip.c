//
// Created by THE YOU KNOW WHO on 2026/12/20.
//
#include<stdio.h>
int main() {
    char str[256];
    scanf("%[^\n]",str);
    for(int i=0;str[i]!='\0';i++) {
        if(str[i]>='a' && str[i]<='z') {
            str[i]-=32;
        }
        if(str[i]>='A' && str[i]<='Z') {
            str[i]+=32;
        }
    }
    printf("%s\n",str);
    return 0;
}