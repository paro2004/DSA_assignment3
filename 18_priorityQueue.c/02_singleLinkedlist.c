/* File: q18b_pq_single_linked_list.c */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    int priority;
    struct Node* next;
} Node;

Node* front = NULL;

void enqueue(int data, int priority) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data; newNode->priority = priority;
    
    if (!front || priority < front->priority) {
        newNode->next = front; front = newNode;
    } else {
        Node* temp = front;
        while (temp->next && temp->next->priority <= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next; temp->next = newNode;
    }
}

int dequeue() {
    if (!front) return -1;
    Node* temp = front; int data = temp->data;
    front = front->next; free(temp);
    return data;
}

int main() {
    enqueue(10, 2); 
    enqueue(20, 1);
    printf("Highest priority dequeued: %d\n", dequeue()); // 20
    return 0;
}