/* File: q15_queue_linked_list.c */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Node structure for the linked list
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Queue structure containing front and rear pointers
typedef struct {
    Node* front;
    Node* rear;
} Queue;

// Function to initialize a new queue
Queue* createQueue() {
    Queue* q = (Queue*)malloc(sizeof(Queue));
    q->front = NULL;
    q->rear = NULL;
    return q;
}

// Basic Queue Operations
void enqueue(Queue* q, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    
    if (q->rear == NULL) {
        q->front = q->rear = newNode;
        return;
    }
    q->rear->next = newNode;
    q->rear = newNode;
}

int dequeue(Queue* q) {
    if (q->front == NULL) {
        printf("Queue is empty\n");
        return -1;
    }
    Node* temp = q->front;
    int data = temp->data;
    q->front = q->front->next;
    
    if (q->front == NULL) {
        q->rear = NULL;
    }
    
    free(temp);
    return data;
}

// 12. Boolean function to return true if two queues are equal
bool is_equal(Queue* q1, Queue* q2) {
    Node* temp1 = q1->front;
    Node* temp2 = q2->front;
    
    while (temp1 != NULL && temp2 != NULL) {
        if (temp1->data != temp2->data) {
            return false;
        }
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    
    // Both must be NULL to be of equal length
    return (temp1 == NULL && temp2 == NULL);
}

// 13. Reverse a queue (by reversing the linked list pointers)
void reverse(Queue* q) {
    if (q->front == NULL) return;
    
    Node* prev = NULL;
    Node* current = q->front;
    Node* next = NULL;
    
    // The current front will become the new rear
    q->rear = q->front;
    
    while (current != NULL) {
        next = current->next; // Store next node
        current->next = prev; // Reverse the link
        prev = current;       // Move prev one step forward
        current = next;       // Move current one step forward
    }
    
    // The last node processed (prev) becomes the new front
    q->front = prev;
}

// 14. Procedure replace(p, e, x) to replace every occurrence of e with x
void replace(Queue* p, int e, int x) {
    Node* current = p->front;
    while (current != NULL) {
        if (current->data == e) {
            current->data = x;
        }
        current = current->next;
    }
}

// Helper function to print the queue
void printQueue(Queue* q) {
    Node* temp = q->front;
    if (temp == NULL) {
        printf("Queue is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    // 15. Dynamic implementation demonstration
    Queue* q1 = createQueue();
    Queue* q2 = createQueue();
    
    // Populate queues
    enqueue(q1, 10); enqueue(q1, 20); enqueue(q1, 10);
    enqueue(q2, 10); enqueue(q2, 20); enqueue(q2, 10);
    
    printf("Queue 1: "); printQueue(q1);
    printf("Queue 2: "); printQueue(q2);
    
    // Test equality (Q12)
    printf("Are q1 and q2 equal? %s\n\n", is_equal(q1, q2) ? "True" : "False");
    
    // Test replace (Q14)
    printf("Replacing 10 with 99 in Queue 1...\n");
    replace(q1, 10, 99);
    printf("Queue 1 after replacement: "); printQueue(q1);
    
    // Test reverse (Q13)
    printf("Reversing Queue 1...\n");
    reverse(q1);
    printf("Queue 1 after reversal: "); printQueue(q1);

    return 0;
}