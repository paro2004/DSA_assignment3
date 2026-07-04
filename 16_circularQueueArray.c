/* File: q16_circular_queue_array.c */
#include <stdio.h>
#define MAX 5

typedef struct {
    int arr[MAX];
    int front;
    int rear;
} CircularQueue;

void initQueue(CircularQueue* q) {
    q->front = -1;
    q->rear = -1;
}

int isFull(CircularQueue* q) {
    return ((q->rear + 1) % MAX == q->front);
}

int isEmpty(CircularQueue* q) {
    return (q->front == -1);
}

void enqueue(CircularQueue* q, int val) {
    if (isFull(q)) {
        printf("Queue Full\n");
        return;
    }
    if (q->front == -1) q->front = 0;
    q->rear = (q->rear + 1) % MAX;
    q->arr[q->rear] = val;
}

int dequeue(CircularQueue* q) {
    if (isEmpty(q)) return -1;
    int val = q->arr[q->front];
    if (q->front == q->rear) {
        q->front = -1; q->rear = -1; // Reset when empty
    } else {
        q->front = (q->front + 1) % MAX;
    }
    return val;
}

int main() {
    CircularQueue q; initQueue(&q);
    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);
    enqueue(&q, 4);
    enqueue(&q, 5);
    printf("Dequeued: %d\n", dequeue(&q));
    return 0;
}