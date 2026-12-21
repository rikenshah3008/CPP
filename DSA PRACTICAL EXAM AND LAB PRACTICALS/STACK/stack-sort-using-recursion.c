#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int stack[MAX];
int top = -1;

// Check if the stack is empty
bool isEmpty() {
    return top == -1;
}

// Push an element onto the stack
void push(int x) {
    if (top >= MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = x;
}

// Pop the top element from the stack
void pop() {
    if (isEmpty()) {
        printf("Stack Underflow\n");
        return;
    }
    top--;
}

// Print the stack from top to bottom
void display() {
    if (isEmpty()) {
        printf("Stack is empty\n");
        return;
    }
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

// Your function to insert an element in sorted order
void sortedInsert(int x) {
    if (isEmpty() || x > stack[top]) {
        push(x);
        return;
    }
    int temp = stack[top];
    pop();
    sortedInsert(x);
    push(temp);
}

// Your function to sort the stack using recursion
void sortStack() {
    if (isEmpty()) return;
    int x = stack[top];
    pop();
    sortStack();
    sortedInsert(x);
}

int main() {
    // Push unsorted elements onto the stack
    push(30);
    push(-5);
    push(18);
    push(14);
    push(-3);

    printf("Original Stack (Top to Bottom): ");
    display();

    // Sort the stack
    sortStack();

    printf("Sorted Stack (Top to Bottom): ");
    display();

    return 0;
}
