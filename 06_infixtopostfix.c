#include<stdio.h>
#include<limits.h>
#include<string.h>
#define N 10

char s[N];
int top = -1;

void push(int val) {
    if(top == N-1) {
        printf("Stack Overflow!\n");
        return;
    }

    s[++top] = val;
    //printf("%d successfully pushed onto stack.\n",val);
}

int pop() {
    if(top == -1) {
        printf("Stack is already empty.\n");
        return INT_MIN;
    }

   // printf("%d successfully popped from stack.\n", s[top]);
    return s[top--];
}

int peek() {
    if(top == -1)
        return INT_MIN;
    else
        return s[top];
}

int isEmpty(){
    return (top == -1);
}

int get_precedence(char op) {
    switch (op) {
        case '*':
        case '/':
        case '%':
            return 3; 
        case '+':
        case '-':
            return 2; 
        default:
            return 1; 
    }
}

void convert(char* express){
    for(int i = 0; i < strlen(express); i++){
        if(express[i] == ' ')
            continue;

        if(express[i] >= 'a' && express[i] <= 'z'){
            printf("%c ", express[i]);
        }
        else{
            while(!isEmpty() && get_precedence(express[i]) <= get_precedence(peek()))
                printf("%c ", pop());

            push(express[i]);
        }
    }

    while(!isEmpty()){
        printf("%c ", pop());
    }
}

int main() {

    printf("Enter the infix expression that you want: ");
    char* express;
    scanf("%99[^\n]", express);

    printf("after converting the infix expression into the postfix: \n");
    convert(express);

    printf("\n");

    return 0;
}