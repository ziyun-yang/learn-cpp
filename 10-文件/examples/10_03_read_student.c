//
// Created by THE YOU KNOW WHO on 2026/12/21.
//
#include <stdio.h>
typedef struct {
    int id;
    char name[20];
    int score;
}student;
int main() {
    student stu = {101,"li",90};
    FILE *fp;
    fp = fopen("stu.txt","wb");
    fwrite(&stu,sizeof(student),1,fp);
    fclose(fp);
    student read_stu;
    fp = fopen("stu.txt","rb");
    fread(&read_stu,sizeof(student),1,fp);
    printf("%d %s %d\n",read_stu.id,read_stu.name,read_stu.score);
    fclose(fp);
    return 0;
}