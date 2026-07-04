/* File: q12_queue_equal_array.c */
#include <stdio.h>
#include <stdbool.h>

#define MAX 100

typedef struct {
    int arr[MAX];
    int front;
    int rear;
} Queue;

void initQueue(Queue* q) {
    q->front = -1;
    q->rear = -1;
}

void enqueue(Queue* q, int val) {
    if (q->rear == MAX - 1) return;
    if (q->front == -1) q->front = 0;
    q->arr[++q->rear] = val;
}

// Function to check equality
bool is_equal(Queue* q1, Queue* q2) {
    int len1 = (q1->front == -1) ? 0 : (q1->rear - q1->front + 1);
    int len2 = (q2->front == -1) ? 0 : (q2->rear - q2->front + 1);
    
    if (len1 != len2) return false;
    if (len1 == 0) return true; // Both empty
    
    for (int i = 0; i < len1; i++) {
        if (q1->arr[q1->front + i] != q2->arr[q2->front + i]) {
            return false;
        }
    }
    return true;
}

int main() {
    Queue q1, q2;
    initQueue(&q1); initQueue(&q2);
    
    enqueue(&q1, 10); enqueue(&q1, 20);
    enqueue(&q2, 10); enqueue(&q2, 20);
    
    printf(" \n Are queues equal? \n  %s\n", is_equal(&q1, &q2) ? "True" : "False");
    return 0;
}