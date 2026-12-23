#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","w");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    int a=27;
    printf(ptr,)
    printf("confirmed");
    fclose(ptr);
}