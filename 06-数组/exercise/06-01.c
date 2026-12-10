//
// Created by THE YOU KNOW WHO on 2026/12/10.
//
#include <stdio.h>
int main() {
    int str[1050];
    int top=-1;
    char ch;
    int isvalid=1;
    while ((ch = getchar()) != '@'&&ch!=EOF) {
        if (ch=='('||ch=='['||ch=='{') {
            str[top++]=ch;
        }
        else if (ch==')'||ch==']'||ch=='}') {
            if (top==-1)isvalid=0;
            else {
                char topChar=str[top];
                if ((topChar=='('&&ch==')')||(topChar=='['&&ch==']')||(topChar=='{'&&ch=='}')) {
                    top--;
                }
                else {
                    isvalid=0;
                    break;
                }
            }
        }
    }
    if (isvalid==0&&top==-1) printf("YES\n");
    else printf("NO\n");
    return 0;
}
