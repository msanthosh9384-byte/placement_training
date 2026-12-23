#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","w");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    fputc('H',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);

    printf("confirmed");
}