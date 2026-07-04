#include <stdio.h>
#define MAX_SIZE 100
#define NUM_QUEUES 5

int dataset[MAX_SIZE];
int front_idx[NUM_QUEUES];
int rear_idx[NUM_QUEUES];
int boundary[NUM_QUEUES + 1];

void init() {
    int size_per_queue = MAX_SIZE / NUM_QUEUES;
    for (int i = 0; i < NUM_QUEUES; i++) {
        boundary[i] = i * size_per_queue;
        front_idx[i] = boundary[i] - 1;
        rear_idx[i] = boundary[i] - 1;
    }
    boundary[NUM_QUEUES] = MAX_SIZE;
}

void multi_enqueue(int q_num, int value) {
    if (rear_idx[q_num] == boundary[q_num + 1] - 1) {
        return;
    }
    if (front_idx[q_num] < boundary[q_num]) {
        front_idx[q_num] = boundary[q_num];
    }
    rear_idx[q_num]++;
    dataset[rear_idx[q_num]] = value;
}

int multi_dequeue(int q_num) {
    if (front_idx[q_num] < boundary[q_num] || front_idx[q_num] > rear_idx[q_num]) {
        return -1;
    }
    int value = dataset[front_idx[q_num]];
    front_idx[q_num]++;
    if (front_idx[q_num] > rear_idx[q_num]) {
        front_idx[q_num] = boundary[q_num] - 1;
        rear_idx[q_num] = boundary[q_num] - 1;
    }
    return value;
}

int main() {
    init();
    multi_enqueue(0, 5);
    multi_enqueue(1, 15);
    printf("%d\n", multi_dequeue(0));
    printf("%d\n", multi_dequeue(1));
    return 0;
}