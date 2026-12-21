//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
typedef struct {
    int idx;
    char name[20];
    int math;
    int English;
    int total;
}student;
int main() {
    int n;
    scanf("%d", &n);
    student st[n];
    for(int i=0;i<n;i++) {
        scanf("%d %s %d %d", &st[i].idx, st[i].name, &st[i].math, &st[i].English);
        st[i].total = st[i].math + st[i].English;
    }
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-1-i;j++) {
            if( st[j].total< st[j+1].total) {
                student temp = st[j];
                st[j] = st[j+1];
                st[j+1] = temp;
            }
            if(st[j].total == st[j+1].total&&st[j].idx > st[j+1].idx) {
                student temp = st[j];
                st[j] = st[j+1];
                st[j+1] = temp;
            }
        }
    }
    for(int i=0;i<n;i++) {
        printf("%d %s %d %d %d\n",st[i].idx, st[i].name, st[i].math, st[i].English, st[i].total);
    }
    return 0;
}