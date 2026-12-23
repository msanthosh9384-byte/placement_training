#include<stdio.h>
#include<stdlib.h>
int main(){
    printf("malloc:\n");
    int *ptr=malloc(4*sizeof(int));
    if(ptr==NULL){
        printf("Memory not allocated\n");
        return 0;
    }
    for(int i=0;i<4;i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0;i<4;i++){
        printf("%d ",ptr[i]);
    }
    printf("\n");
    printf("calloc:\n");
    int *p=calloc(5,sizeof(int));
    if(p==NULL){
        printf("Memory not allocated\n");
        return 0;
    }
    for(int i=0;i<5;i++){
        scanf("%d",&p[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d ",p[i]);
    }
    printf("\n");
    free(p);
    printf("realloc:\n");
    int *temp=realloc(ptr,10*sizeof(int));
    if(temp==NULL){
        printf("Memory not allocated\n");
        return 0;
    }
    ptr=temp;
    for(int i=4;i<10;i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0;i<10;i++){
        printf("%d ",ptr[i]);
    }
    printf("\n");
    free(ptr);
    return 0;
}