#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\Desktop\\file\\ngp.txt");
    if(result==0){
        printf("file deleted successfuliy");
    }
    else{
        printf("error");
    }
}