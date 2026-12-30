#include<stdio.h>
#include<stdbool.h>
char s[100];
int top=-1;
bool valid(char s[]){
    for(int i=0;s[i]!='\0';i++){
        if(s[i]=='(' || s[i]=='{' || s[i]=='['){
            top++;
            s[top]=s[i];
        }
        else{
            if(top==-1){
                return false;
            }
            char ch=s[top];
            if(s[i]==')' && ch!='('){
                return false;
            }
            if(s[i]=='}' && ch!='{'){
                return false;
            }
            if(s[i]==']' && ch!='['){
                return false;
            }
            top--;
        }
    }
    return top==-1;
}
int main(){
    char s[100];
    scanf("%s",s);
    bool result=valid(s);
    (result==1)?printf("true"):printf("false");
}