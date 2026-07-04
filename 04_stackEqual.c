#include <stdio.h>
#include <stdbool.h>

#define N 50

typedef struct {
    int s[N];
    int top;
} Stack;

void push(Stack *stack, int val) {
    if (stack->top == N - 1) {
        return;
    }
    stack->s[++(stack->top)] = val;
}

bool areStacksEqual(Stack s1, Stack s2) {
    if (s1.top != s2.top) {
        return false;
    }

    for (int i = 0; i <= s1.top; i++) {
        if (s1.s[i] != s2.s[i]) {
            return false;
        }
    }

    return true;
}

int main() {
    Stack stack1;
    stack1.top = -1;

    Stack stack2;
    stack2.top = -1;

    Stack stack3;
    stack3.top = -1;

    push(&stack1, 10);
    push(&stack1, 20);
    push(&stack1, 30);

    push(&stack2, 10);
    push(&stack2, 20);
    push(&stack2, 30);

    push(&stack3, 10);
    push(&stack3, 40);
    push(&stack3, 30);

    if (areStacksEqual(stack1, stack2)) {
        printf("Stack 1 and Stack 2 are equal.\n");
    } else {
        printf("Stack 1 and Stack 2 are not equal.\n");
    }

    if (areStacksEqual(stack1, stack3)) {
        printf("Stack 1 and Stack 3 are equal.\n");
    } else {
        printf("Stack 1 and Stack 3 are not equal.\n");
    }

    return 0;
}