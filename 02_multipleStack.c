#include <stdio.h>
#include <stdbool.h>

#define NUM_STACKS 3
#define STACK_CAPACITY 5


int stacks[NUM_STACKS][STACK_CAPACITY];


int top[NUM_STACKS] = {-1};


void push(int stack_num, int value) {

    if (top[stack_num] >= STACK_CAPACITY - 1) {
        printf("Stack Overflow!");
        return;
    }
    
    top[stack_num]++;                      
    stacks[stack_num][top[stack_num]] = value; 
    printf("Pushed %d into stack %d\n", value, stack_num);
}


int pop(int stack_num) {
    
    if (top[stack_num] == -1) {
        printf("Stack Underflow! Stack %d is empty.\n", stack_num);
        return -1; 
    }
    
    int value = stacks[stack_num][top[stack_num]]; 
    top[stack_num]--;                              
    return value;
}

int main() {
   
    push(0, -12);
    push(0, 80);
    push(1, 9);
    push(2, 45);
    push(2, -20);
    push(0, 4);
    push(1, 5);

    printf("Popped from stack 0: %d\n", pop(0)); 
    printf("Popped from stack 1: %d\n", pop(1)); 
    printf("Popped from stack 0: %d\n", pop(0)); 
    printf("Popped from stack 2: %d\n", pop(2)); 
    printf("Popped from stack 0: %d\n", pop(0));
    printf("Popped from stack 2: %d\n", pop(2));  

    
    return 0;
}