#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct {
    Node** tops;
    int num_stacks;
} MultiStack;

MultiStack* createMultiStack(int n) {
    MultiStack* ms = (MultiStack*)malloc(sizeof(MultiStack));
    ms->num_stacks = n;
    ms->tops = (Node**)malloc(n * sizeof(Node*));
    for (int i = 0; i < n; i++) {
        ms->tops[i] = NULL;
    }
    return ms;
}

void push(MultiStack* ms, int stack_num, int val) {
    if (stack_num < 0 || stack_num >= ms->num_stacks) {
        return;
    }
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        return;
    }
    newNode->data = val;
    newNode->next = ms->tops[stack_num];
    ms->tops[stack_num] = newNode;
}

int pop(MultiStack* ms, int stack_num) {
    if (stack_num < 0 || stack_num >= ms->num_stacks || ms->tops[stack_num] == NULL) {
        return -1; 
    }
    Node* temp = ms->tops[stack_num];
    int popped_val = temp->data;
    ms->tops[stack_num] = temp->next;
    free(temp);
    return popped_val;
}

void freeMultiStack(MultiStack* ms) {
    for (int i = 0; i < ms->num_stacks; i++) {
        Node* current = ms->tops[i];
        while (current != NULL) {
            Node* temp = current;
            current = current->next;
            free(temp);
        }
    }
    free(ms->tops);
    free(ms);
}

int main() {
    int n = 3;
    MultiStack* ms = createMultiStack(n);

    push(ms, 0, 10);
    push(ms, 0, 20);
    push(ms, 1, 99);
    push(ms, 2, 55);

    printf("Popped from stack 0: %d\n", pop(ms, 0));
    printf("Popped from stack 1: %d\n", pop(ms, 1));
    printf("Popped from stack 0: %d\n", pop(ms, 0));
    printf("Popped from stack 2: %d\n", pop(ms, 2));

    freeMultiStack(ms);
    return 0;
}