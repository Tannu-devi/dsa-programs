//7 Infix to Postfix conversion (Shunting-yard, supports + - * / ^ and parentheses)
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int prec(char c){
    if(c=='^') return 3;
    if(c=='*' || c=='/') return 2;
    if(c=='+' || c=='-') return 1;
    return 0;
}

int main(){
    char line[500];
    printf("Enter infix (space separated tokens):\n");
    fgets(line, sizeof(line), stdin);
    char *token = strtok(line, " \t\n");
    char stack[500]; int top=-1;
    char output[2000]="";
    while(token){
        if(isdigit(token[0]) || (token[0]=='-' && isdigit(token[1]))){ // number
            strcat(output, token); strcat(output, " ");
        } else if(strcmp(token,"(")==0) {
            stack[++top] = '(';
        } else if(strcmp(token,")")==0) {
            while(top>=0 && stack[top]!='(') { int len=strlen(output); output[len]=stack[top--]; output[len+1]=' '; output[len+2]=0; }
            if(top>=0 && stack[top]=='(') top--;
        } else {
            char op = token[0];
            while(top>=0 && prec(stack[top]) >= prec(op) && !(op=='^' && prec(stack[top])==prec(op))) {
                int len=strlen(output); output[len]=stack[top--]; output[len+1]=' '; output[len+2]=0;
            }
            stack[++top]=op;
        }
        token = strtok(NULL, " \t\n");
    }
    while(top>=0){
        int len=strlen(output); output[len]=stack[top--]; output[len+1]=' '; output[len+2]=0;
    }
    printf("Postfix: %s\n", output);
    return 0;
}