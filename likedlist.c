#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
int main(){
    struct node *first=NULL;
    struct node *second=NULL;
    struct node *third=NULL;
    first=(struct node *)malloc(sizeof(struct node));
    second=(struct node *)malloc(sizeof(struct node));
    third==(struct node *)malloc(sizeof(struct node));
    first->data=100;
    second->data=200;
    third->data=300;
    first->next=second;
    second->next=third;
    third->next=NULL;
    struct node *temp=first;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}