// 6 postfix evaluation 
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int stack[100], top=-1;
void push(int x){ stack[++top]=x; }
int pop(){ if(top==-1){ printf("Error: invalid expression\n"); return 0; } return stack[top--]; }

int is_operator(char *s){
    return (strcmp(s,"+")==0 || strcmp(s,"-")==0 || strcmp(s,"*")==0 || strcmp(s,"/")==0);
}

int main(){
    char line[500];
    printf("Enter postfix expression tokens separated by space:\n");
    fgets(line, sizeof(line), stdin);
    if(strlen(line)==0) return 0;

    char *token = strtok(line, " \t\n");
    while(token){
        if(is_operator(token)){
            int b = pop(), a = pop(), res = 0;
            if(strcmp(token,"+")==0) res=a+b;
            else if(strcmp(token,"-")==0) res=a-b;
            else if(strcmp(token,"*")==0) res=a*b;
            else if(strcmp(token,"/")==0) res=a/b;
            push(res);
        } else {

            push(atoi(token));
        }
        token = strtok(NULL, " \t\n");
    }
    if(top==0) printf("Result = %d\n", stack[top]);
    else printf("Invalid expression\n");
    return 0;
}