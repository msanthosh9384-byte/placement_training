#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *head = NULL;
struct Node *tail = NULL;
void deleteatposition(int po,int n){
    if(po>n){
        printf("invalid position");
        return;
    }
    if(po==1){
        head=head->next;
    }
    struct Node *temp=head;
    for(int i=1;i<po-1;i++){
        temp=temp->next;
    }
    temp->next=temp->next->next;
}
void linkedlistcreate(int data)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = NULL;
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
    }
    else
    {
        newnode->next = head;
        head = newnode;
    }
}

void insertatposition(int value,int pos){
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    newnode->data = value;
    newnode->next = NULL;
    if(pos==1){
        newnode->next=head;
        head=newnode;
        return;
    }
    struct Node *temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
bool searchnumber(int num){
    struct Node *temp=head;
    bool found=false;
    while(temp!=NULL){
        if(temp->data==num){
            found=true;
            break;
        }
        temp=temp->next;
    }
    return found;
}
void linkedlisttraversal()
{
    struct Node *temp = head;
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    int data;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &data);
        linkedlistcreate(data);
    }
    linkedlisttraversal();
    printf("\n");
//     int value,pos;
//     scanf("%d %d",&value,&pos);
//     insertatposition(value,pos);
//     linkedlisttraversal();
//     int po;
//     scanf("%d",&po);
//     deleteatposition(po,n);
//     linkedlisttraversal();
    int num;
    scanf("%d",&num);
    bool result=searchnumber(num);
    if(result){
        printf("found");
    }
    else{
        printf("not found");
    }
}