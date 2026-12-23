#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\file\\THOR.txt","C:\\Users\\student\\Desktop\\file\\Thor.txt");
    if(result==0){
        printf("file renamed successfully");
    }
    else{
        printf("file renamed failed");
    }
}