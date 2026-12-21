#include <stdio.h>
#define SIZE 5

int q[SIZE];
int front = -1, rear = -1;

// 1. INSERT (Enqueue)
void enqueue(int val) {
    if (rear == SIZE - 1) return; // Queue is Full
    if (front == -1) front = 0;   // Fix front for the 1st item
    q[++rear] = val;              // Add at rear
}

// 2. DELETE (Dequeue)
void dequeue() {
    if (front == -1 || front > rear) return; // Queue is Empty
    front++;                                 // Move front forward
}

// Display the queue
void display() {
    for (int i = front; i <= rear; i++) {
        printf("%d ", q[i]);
    }
    printf("\n");
}

int main() {
    enqueue(10); // Queue: 10
    enqueue(20); // Queue: 10 20
    enqueue(30); // Queue: 10 20 30
    display();

    dequeue();   // Removes 10 -> Queue: 20 30
    display();
    return 0;
}
