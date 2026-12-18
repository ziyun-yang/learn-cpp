//
// Created by THE YOU KNOW WHO on 2026/12/18.
//
#include <stdio.h>
void count(char * str, int * upper, int *lower, int *space, int *num, int*other) {
    *upper=0,*lower=0,*space=0,*num=0,*other=0;
    int i = 0;
    while (str[i] != '\0') {
        char ch=str[i];
        if(ch>='A'&&ch<='Z'){
            (*upper)++;
        }
        else if(ch>='a'&&ch<='z'){
            (*lower)++;
        }
        else if(ch==' '){
            (*space)++;
        }
        else if(ch>='0'&&ch<='9'){
            (*num)++;
        }
        else (*other)++;
        i++;
    }
}
int main() {
    char str[256];
    int upper,lower,space,num,other;
    count(str,&upper,&lower,&space,&num,&other);
    printf("%d %d %d %d %d", upper, lower, space, num, other);
    return 0;
}