#include<stdio.h>
#include<stdbool.h>
int queuearray[100];
int front =-1;
int rear =-1;
bool isfull(int n){
    return rear==n-1;
}
void enqueue(int data,int n){
    if(isfull(n)){
        printf("queue is full");
        return;
    }
    if(front==-1){
        front++;
    }
    rear++;
    queuearray[rear]=data;
}
bool isempty(){
    return front==-1;
}
int dequeue(){
    if(isempty()){
        printf("queue is empty");
        return 0;
    }
    int temp=queuearray[front];
    front++;
    return temp;
}
int peek(){
    return queuearray[front];
}
void display(){
    for(int i=front ;i<=rear;i++){
        printf("%d ",queuearray[i]);
    }
}
int main(){
    int n,data;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&data);
        enqueue(data,n);
    }
    printf("%d\n",dequeue());
    printf("%d\n",dequeue());
    printf("%d\n",peek());
    display();
}