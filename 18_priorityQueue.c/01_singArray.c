/* File: q18a_pq_single_array.c */
#include <stdio.h>
#define MAX 100

typedef struct {
    int data;
    int priority;
} Element;

typedef struct {
    Element arr[MAX];
    int size;
} PQ;

void enqueue(PQ* pq, int data, int priority) {
    if (pq->size == MAX) return;
    pq->arr[pq->size].data = data;
    pq->arr[pq->size].priority = priority;
    pq->size++;
}

int dequeue(PQ* pq) {
    if (pq->size == 0) return -1;
    int highest_idx = 0;
    for (int i = 1; i < pq->size; i++) {
        if (pq->arr[i].priority < pq->arr[highest_idx].priority) {
            highest_idx = i;
        }
    }
    int data = pq->arr[highest_idx].data;
    for (int i = highest_idx; i < pq->size - 1; i++) {
        pq->arr[i] = pq->arr[i + 1];
    }
    pq->size--;
    return data;
}

int main() {
    PQ pq = { .size = 0 };
    enqueue(&pq, 10, 2); 
    enqueue(&pq, 20, 1);
    printf("Highest priority dequeued: %d\n", dequeue(&pq)); // 20
    return 0;
}