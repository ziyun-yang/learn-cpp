//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
#include <stdio.h>
int isvalid(char *s) {
    if (s[0]=='\0') return 0;
    if (!((s[0]>='a' && s[0]<='z')||(s[0]>='A'&&s[0]<='Z')||(s[0]=='_'))) return 0;
    for (int i=1; s[i]!='\0'; i++) {
        char c=s[i];
        if (!((c>='a' && c<='z')||(c>='A'&& c<='Z')||(c>='0'&&c<='9')||(c=='_'))) return 0;
    }
    return 1;
}
int main() {
    int n;
    scanf("%d",&n);
    char str[257];
    getchar();
    int valid_count=0,invalid_count=0;
    for (int i = 0; i < n; i++) {
        // 读取一整行
        fgets(str, 256, stdin);
        // 关键：去掉fgets读进来的末尾换行符
        int len = 0;
        while (str[len] != '\0') len++;
        if (len > 0 && str[len-1] == '\n') {
            str[len-1] = '\0';
        }
        if (isvalid(str)==1) {
            valid_count++;
        }
        else {
            invalid_count++;
        }
    }
    printf("Valid:%d\n",valid_count);
    printf("Invalid:%d\n",invalid_count);
    return 0;
}