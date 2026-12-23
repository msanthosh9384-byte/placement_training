#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student\\Desktop\\file\\ngp.txt","w");
    if(ptr==NULL){
        printf("error in openting file");
        return 0;
    }
    fputs("Hello jagan\n",ptr);
    fputs("Hello Ashok\n",ptr);
    printf("confirmed");
    fclose(ptr);
}