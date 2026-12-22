#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","a");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    fprintf(ptr,"\nAll is Well!!!!!");
    fclose(ptr);
    printf("comfirmed!");
}