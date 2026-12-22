#include<stdio.h>
#include<string.h>
typedef struct
{
    int id;
    char name[50];
    float cgpa;
    char grade;
}student;
int main(){
    student s1;
    s1.id=89;
    strcpy(s1.name,"sharvesh");
    printf("%d %s",s1.id,s1.name);
}
