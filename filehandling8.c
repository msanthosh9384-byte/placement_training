#include<stdio.h>
int main(){
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","r");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    while((fgets(ch,sizeof(ch),ptr))!=NULL){
        printf("%s",ch);
    }
    fclose(ptr);
}