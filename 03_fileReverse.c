#include<stdio.h>
#include<limits.h>

#define N 25

// implementing stack
int s[N];
int top = -1;

//push function
void push (int value){
    if(top == N - 1){
        printf("Stack Overflow! \n");
        return;
    }
    s[++top] = value;
    printf("%d ,successfully pushed in to the stack... \n", value);
}

//pop function
int pop(){
    if(top == -1){
        printf("stack Underflow!! \n");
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

//display function
void display(){
    int t = top;
    while(t >= 0){
        printf("%d\n", s[t--]);
    }
}


int main(){
    
    FILE* f = fopen("data.txt", "r");
    
    if(!f){
        printf("sorry!...file cann't be opened!!");
    }
    else{
        int value;
        while(fscanf(f, "%d", &value) != -1){
            push(value);
        }

        printf(" \n the reverse of the data of that file is: \n");
        display();
    }
    

    return 0;
}