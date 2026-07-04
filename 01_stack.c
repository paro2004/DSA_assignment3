#include<stdio.h>
#include<limits.h>

#define N 10

// implementing stack
int s[N];
int top = -1;

//push function
void push (int value){
    if(top == N - 1){
        printf("Stack Overflow!");
        return;
    }
    s[++top] = value;
    printf("%d ,successfully pushed in to the stack... \n", value);
}

//pop function
int pop(){
    if(top == -1){
        printf("stack Underflow!!");
        return INT_MIN;
    }

    printf("%d , successfully popped from the stack... \n", s[top]);
    s[top--];
}

//peak function
int peek(){
    printf("Peek operation is successfull \n");
    return s[top];

}


int main(){
    
    push(5);
    push(7);
    push(1);
    push(3);

    peek();
    pop();

    return 0;
}