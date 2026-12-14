//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>
int main(){

    int n = 7;
    while (1){

        if (n % 2 == 1 && n % 3 == 2 && n % 5 == 4){
            printf("%d", n);
            break;
        }
        n += 7;
    }
    return 0;
}
