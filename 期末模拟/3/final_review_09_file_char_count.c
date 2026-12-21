//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
int main() {
    FILE *fp;
    fp = fopen("data.txt", "r");
    if(fp==NULL) {
        printf("Error opening file");
        return 1;
    }
    int upper = 0, lower = 0,num = 0,space = 0, other = 0;
    char ch;
    while((ch = fgetc(fp)) != EOF) {
        if(ch >= 'a' && ch <= 'z') {
            lower++;
        }
        else if(ch >= 'A' && ch <= 'Z') {
            upper++;
        }
        else if(ch >= '0' && ch <= '9') {
            num++;
        }
        else if(ch == ' ') {
            space++;
        }
        else other++;
    }
    fclose(fp);
    printf("%d %d %d %d %d\n",upper,lower,num,space,other);
    return 0;
}