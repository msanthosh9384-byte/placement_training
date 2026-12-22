#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","w");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    fprintf(ptr,"hello NGP student");
    fclose(ptr);
    printf("confirmed");
}