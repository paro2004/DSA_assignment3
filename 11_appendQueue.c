#include <stdio.h>
#define MAX 50

struct Queue {
    int arr[MAX];
    int front;
    int rear;
};

void init_queue(struct Queue *q) {
    q->front = -1;
    q->rear = -1;
}

void push(struct Queue *q, int val) {
    if (q->rear == MAX - 1) {
        return;
    }
    if (q->front == -1) {
        q->front = 0;
    }
    q->rear++;
    q->arr[q->rear] = val;
}

int pop(struct Queue *q) {
    if (q->front == -1 || q->front > q->rear) {
        return -1;
    }
    int val = q->arr[q->front];
    q->front++;
    return val;
}

void append_queues(struct Queue *qy, struct Queue *qx) {
    while (1) {
        int val = pop(qx);
        if (val == -1) {
            break;
        }
        push(qy, val);
    }
}

int main() {
    struct Queue qx, qy;
    init_queue(&qx);
    init_queue(&qy);
    
    push(&qy, 1);
    push(&qy, 2);
    push(&qx, 3);
    push(&qx, 4);
    
    append_queues(&qy, &qx);
    
    while (1) {
        int val = pop(&qy);
        if (val == -1) {
            break;
        }
        printf("%d ", val);
    }
    printf("\n");
    return 0;
}