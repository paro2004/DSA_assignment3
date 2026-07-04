/* File: q17_deque_dll.c */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

typedef struct {
    Node *front, *rear;
} Deque;

Deque* createDeque() {
    Deque* dq = (Deque*)malloc(sizeof(Deque));
    dq->front = dq->rear = NULL;
    return dq;
}

void insertFront(Deque* dq, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->prev = newNode->next = NULL;
    if (!dq->front) dq->front = dq->rear = newNode;
    else {
        newNode->next = dq->front;
        dq->front->prev = newNode;
        dq->front = newNode;
    }
}

void insertRear(Deque* dq, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->prev = newNode->next = NULL;
    if (!dq->rear) dq->front = dq->rear = newNode;
    else {
        newNode->prev = dq->rear;
        dq->rear->next = newNode;
        dq->rear = newNode;
    }
}

int deleteFront(Deque* dq) {
    if (!dq->front) return -1;
    Node* temp = dq->front; int data = temp->data;
    dq->front = dq->front->next;
    if (!dq->front) dq->rear = NULL;
    else dq->front->prev = NULL;
    free(temp); return data;
}

int deleteRear(Deque* dq) {
    if (!dq->rear) return -1;
    Node* temp = dq->rear; int data = temp->data;
    dq->rear = dq->rear->prev;
    if (!dq->rear) dq->front = NULL;
    else dq->rear->next = NULL;
    free(temp); return data;
}

int main() {
    Deque* dq = createDeque();
    insertRear(dq, 10); 
    insertFront(dq, 20);
    printf("Delete Front: %d\n", deleteFront(dq)); // 20
    printf("Delete Rear: %d\n", deleteRear(dq));   // 10
    return 0;
}