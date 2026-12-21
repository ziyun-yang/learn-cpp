//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
int main() {
    FILE *fp;
    char ch;
    int char_cnt=0;
    int line_cnt=0;
    fp = fopen("input.txt","r");
    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    while((ch=fgetc(fp))!=EOF) {
        char_cnt++;
        if (ch=='\n') {
            line_cnt++;
        }
    }
    if (char_cnt > 0) {
        line_cnt++;
    }
    fclose(fp);
    printf("字符数:%d\n行数:%d\n",char_cnt,line_cnt);
    return 0;
}