#include <stdio.h>
#include <stdlib.h>

// Define the structure for a stack node
struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;

// Check if the stack is empty
int isEmpty() {
    return top == NULL;
}

// Push an element onto the stack
void push(int x) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    // Check if heap memory is full (Stack Overflow)
    if (newNode == NULL) {
        printf("Stack Overflow\n");
        return;
    }
    
    newNode->data = x;
    newNode->next = top;
    top = newNode;
}

// Pop an element from the stack
void pop() {
    if (isEmpty()) {
        printf("Stack Underflow\n");
        return;
    }
    
    struct Node* temp = top;
    printf("Deleted: %d\n", top->data);
    top = top->next;
    free(temp); // Free the allocated memory
}

// View the top element without removing it
void peek() {
    if (isEmpty()) {
        printf("Stack is Empty\n");
    } else {
        printf("Top: %d\n", top->data);
    }
}

// Display all elements in the stack
void display() {
    if (isEmpty()) {
        printf("Stack is Empty\n");
        return;
    }
    
    struct Node* temp = top;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();
    display();
    return 0;
}