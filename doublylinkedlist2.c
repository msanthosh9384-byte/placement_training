
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head=NULL;
struct node *tail=NULL;

void travers(){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

void reversetraverse(){
    struct node *temp=tail;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->prev;
    }
}

void insertatposition(int val,int pos){

    struct node *newnode=
        (struct node*)malloc(sizeof(struct node));

    newnode->data=val;
    newnode->next=NULL;
    newnode->prev=NULL;

    if(pos<1){
        printf("Invalid Position");
        free(newnode);
        return;
    }

    if(pos==1){
        newnode->next=head;

        if(head!=NULL){
            head->prev=newnode;
        }
        else{
            tail=newnode;
        }

        head=newnode;
        return;
    }

    struct node *temp=head;

    for(int i=1;i<pos-1 && temp!=NULL;i++){
        temp=temp->next;
    }

    if(temp==NULL){
        printf("Invalid Position");
        free(newnode);
        return;
    }

    newnode->next=temp->next;
    newnode->prev=temp;

    if(temp->next!=NULL){
        temp->next->prev=newnode;
    }
    else{
        tail=newnode;
    }

    temp->next=newnode;
}

bool searchanddelete(int snumber){

    struct node *temp=head;

    while(temp!=NULL){

        if(temp->data==snumber){

            if(temp->prev!=NULL){
                temp->prev->next=temp->next;
            }
            else{
                head=temp->next;
            }

            if(temp->next!=NULL){
                temp->next->prev=temp->prev;
            }
            else{
                tail=temp->prev;
            }

            free(temp);
            return true;
        }

        temp=temp->next;
    }

    return false;
}

int main(){

    int n,choice;

    scanf("%d",&choice);
    scanf("%d",&n);

    int data;

    for(int i=0;i<n;i++){

        scanf("%d",&data);

        struct node *newnode=
            (struct node*)malloc(sizeof(struct node));

        newnode->data=data;
        newnode->next=NULL;
        newnode->prev=tail;

        if(head==NULL){
            head=newnode;
        }
        else{
            tail->next=newnode;
        }

        tail=newnode;
    }

    travers();
    printf("\n");

    int val,pos;
    scanf("%d %d",&val,&pos);

    insertatposition(val,pos);

    travers();
    printf("\n");

    int snumber;
    scanf("%d",&snumber);

    bool result=searchanddelete(snumber);

    if(result){
        travers();
    }
    else{
        printf("Not Found");
    }

    return 0;
}
