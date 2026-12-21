//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include<stdio.h>
typedef struct {
    int idx;
    char name[20];
    int score;
}student;
int main() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL||out == NULL) {
        printf("Error opening file\n");
        return 1;
    }
    int n;
    fscanf(in, "%d", &n);
    student st[n];
    for(int i=0;i<n;i++) {
        fscanf(in, "%s %d %d", st[i].name, &st[i].score, &st[i].idx);
    }
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-1-i;j++) {
            if(st[j].score < st[j+1].score) {
                student temp = st[j];
                st[j] = st[j+1];
                st[j+1] = temp;
            }
        }
    }
    for(int i=0;i<n;i++) {
        fprintf(out, "%s %d %d\n", st[i].name, st[i].score, st[i].idx);
    }
    fclose(in);
    fclose(out);
    return 0;
}