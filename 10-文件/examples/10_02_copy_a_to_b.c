//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
int main() {
    FILE *fp_src, *fp_tar;
    char ch;
    fp_src=fopen("source.txt","r");
    fp_tar=fopen("target.txt","w");
    if(fp_src==NULL||fp_tar==NULL) {
        printf("文件打开失败\n");
        return 1;
    }
    while((ch=fgetc(fp_src))!=EOF) {
        fputc(ch,fp_tar);
    }
    fclose(fp_src);
    fclose(fp_tar);
    printf("复制完成\n");
    return 0;
}