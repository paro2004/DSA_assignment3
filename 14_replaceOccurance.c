/* File: q14_queue_replace_array.c */
#include <stdio.h>

#define MAX 100

typedef struct {
    int arr[MAX];
    int front;
    int rear;
} Queue;

void initQueue(Queue* q) { q->front = -1; q->rear = -1; }

void enqueue(Queue* q, int val) {
    if (q->rear == MAX - 1) return;
    if (q->front == -1) q->front = 0;
    q->arr[++q->rear] = val;
}

// Procedure to replace e with x
void replace(Queue* p, int e, int x) {
    if (p->front == -1) return;
    for (int i = p->front; i <= p->rear; i++) {
        if (p->arr[i] == e) {
            p->arr[i] = x;
        }
    }
}

void printQueue(Queue* q) {
    if (q->front == -1) return;
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->arr[i]);
    }
    printf("\n");
}

int main() {
    Queue q;
    initQueue(&q);
    enqueue(&q, 5); 
    enqueue(&q, 10); 
    enqueue(&q, 5);
    enqueue(&q, 20);
    enqueue(&q, 5);
    enqueue(&q, 30);
    enqueue(&q, 5);

    
    printf("Before replace: "); printQueue(&q);
    replace(&q, 5, 1000);
    printf("After replacing 5 with 99: "); printQueue(&q);
    return 0;
}