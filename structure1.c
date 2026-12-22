#include<stdio.h> 
struct student{
    int id;
    char name[50];
    float cgpa;
    char grade;
};
int main(){
    struct student student1={46,"Sharveh",7.5,'A'};
    printf("%d\n",student1.id);
    printf("%s\n",student1.name);
    printf("%.1f\n",student1.cgpa);
    printf("%c\n",student1.grade);
}