#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","r");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    while((ch=fgetc(ptr))!=EOF){
        printf("%c",ch);
    }
    fclose(ptr);
}