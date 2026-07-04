/* File: q13_queue_reverse_array.c */
#include <stdio.h>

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

// Function to reverse the queue in-place
void reverseQueue(Queue* q) {
    if (q->front == -1) return; // Empty
    int i = q->front;
    int j = q->rear;
    while (i < j) {
        int temp = q->arr[i];
        q->arr[i] = q->arr[j];
        q->arr[j] = temp;
        i++;
        j--;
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
    enqueue(&q, 1); 
    enqueue(&q, 2); 
    enqueue(&q, 3);
    enqueue(&q, 4);
    enqueue(&q, 5);
    enqueue(&q, 6);
    
    printf("Original: "); printQueue(&q);
    reverseQueue(&q);
    printf("Reversed: "); printQueue(&q);
    return 0;
}