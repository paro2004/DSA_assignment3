/* File: q18c_pq_2d_array.c */
#include <stdio.h>
#define PRIORITIES 3
#define COLS 10

int pq[PRIORITIES][COLS];
int front[PRIORITIES] = {0, 0, 0};
int rear[PRIORITIES] = {-1, -1, -1};

void enqueue(int data, int priority) {
    if (priority >= PRIORITIES || rear[priority] == COLS - 1) return;
    pq[priority][++rear[priority]] = data;
}

int dequeue() {
    // Process priorities 0 to max
    for (int p = 0; p < PRIORITIES; p++) {
        if (front[p] <= rear[p]) {
            return pq[p][front[p]++];
        }
    }
    return -1;
}

int main() {
    enqueue(10, 2); 
    enqueue(20, 0);
    printf("Highest priority dequeued: %d\n", dequeue()); // 20
    return 0;
}