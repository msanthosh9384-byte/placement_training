#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","r");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    if(fscanf(ptr,"%d %d",&a,&b)){
        printf("%d %d",a,b);
    }
    else{
        printf("invalid data");
    }
    fclose(ptr);
}