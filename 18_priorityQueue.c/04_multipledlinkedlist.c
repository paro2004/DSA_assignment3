/* File: q18d_pq_multiple_linked_lists.c */
#include <stdio.h>
#include <stdlib.h>
#define PRIORITIES 3

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* p_front[PRIORITIES] = {NULL};
Node* p_rear[PRIORITIES] = {NULL};

void enqueue(int data, int priority) {
    if (priority >= PRIORITIES) return;
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data; newNode->next = NULL;
    
    if (!p_rear[priority]) {
        p_front[priority] = p_rear[priority] = newNode;
    } else {
        p_rear[priority]->next = newNode;
        p_rear[priority] = newNode;
    }
}

int dequeue() {
    for (int p = 0; p < PRIORITIES; p++) {
        if (p_front[p]) {
            Node* temp = p_front[p];
            int data = temp->data;
            p_front[p] = p_front[p]->next;
            if (!p_front[p]) p_rear[p] = NULL;
            free(temp); return data;
        }
    }
    return -1;
}

int main() {
    enqueue(10, 2);
    enqueue(20, 1);
    enqueue(30, 0);
    printf("Highest priority dequeued: %d\n", dequeue()); // 30
    return 0;
}