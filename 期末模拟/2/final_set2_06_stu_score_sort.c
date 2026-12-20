//
// Created by THE YOU KNOW WHO on 2026/12/20.
//
#include <stdio.h>
typedef struct {
    int index;
    char name[20];
    int score1;
    int score2;
    int score3;
    double avg;
}student;
int main () {
    int n;
    scanf("%d", &n);
    student stu[n];
    for (int i = 0; i < n; i++) {
        scanf("%d %s %d %d %d", &stu[i].index, stu[i].name, &stu[i].score1, &stu[i].score2, &stu[i].score3);
        stu[i].avg = (stu[i].score1 + stu[i].score2 + stu[i].score3) / 3.0;
    }
   for (int i = 0; i < n-1; i++) {
       for (int j = 0; j < n-1-i; j++) {
           int need_swap = 0;
           if (stu[j].avg < stu[j+1].avg) {
               need_swap = 1;
           }
           else if (stu[j].avg == stu[j+1].avg&&stu[j].index>stu[j+1].index) {
               need_swap = 1;
           }
           if (need_swap) {
               student temp = stu[j];
               stu[j] = stu[j+1];
               stu[j+1] = temp;
           }
       }
   }
    for (int i = 0; i < n; i++) {
        printf("%d %s %d %d %d %.1f\n",stu[i].index, stu[i].name,stu[i].score1, stu[i].score2, stu[i].score3,stu[i].avg);
    }
    return 0;
}