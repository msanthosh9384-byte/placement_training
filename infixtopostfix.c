#include<stdio.h>
#include<ctype.h>
char stackarray[100];
int top=-1;
void push(char ch)
{
    top++;
    stackarray[top]=ch;
}
char peek()
{
    return stackarray[top];
}
int precedence(char ch)
{
    if(ch=='+' || ch=='-')
    return 1;
    else if(ch=='*' || ch=='/')
    return 2;
    else
    return 0;
}
void infixtopostfix(char input[])
{
    char postfix[100];
    int j=0;
    for(int i=0;input[i]!='\0';i++)
    {
        if(input[i]=='(')
        {
            push(input[i]);
        }
        else if(input[i]==')')
        {
            while(stackarray[top]!='(')
            {
                postfix[j]=stackarray[top--];
                j++;
            }
            top--;
        }
        else if(isalnum(input[i]))
        {
            postfix[j]=input[i];
            j++;
        }
        else
        {
            if(peek()=='(')
            {
                push(input[i]);
            }
            else
            {
                while(top!=-1 && (!(precedence(peek())< precedence(input[i]))))
                {
                    char temp=stackarray[top];
                    postfix[j]=temp;
                    j++;
                    top--;
                }
                push(input[i]);
            }
        }
    }
    while(top!=-1)
    {
        postfix[j++]=stackarray[top--];

    }
    printf("%s ",postfix);
}
int main()
{
    char input[100];
    scanf("%s",input);
    infixtopostfix(input);
}