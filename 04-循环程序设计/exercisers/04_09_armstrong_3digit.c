//
// Created by THE YOU KNOW WHO on 2026/12/14.
//
#include <stdio.h>

int main(){

    int first = 1;

    for (int n = 100; n <= 999; n++){

        int a = n / 100;
        int b = n / 10 % 10;
        int c = n % 10;
        if (a*a*a + b*b*b + c*c*c == n){

            if (first){
                printf("%d", n);
                first = 0;
            }
            else{
                printf(" %d", n);
            }
        }
    }
    return 0;
}
