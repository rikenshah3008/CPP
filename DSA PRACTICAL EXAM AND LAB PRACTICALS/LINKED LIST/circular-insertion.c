#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* last = NULL;

// Helper to create a node
struct Node* create(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val;
    n->next = n; // Points to itself initially
    return n;
}

// 1. INSERT AT BEGINNING
void insertBeg(int val) {
    struct Node* n = create(val);
    if (last == NULL) { last = n; return; }
    n->next = last->next; // New points to old first
    last->next = n;       // Last points to new first
}

// 2. INSERT AT END (Exact same as Beginning + 1 line!)
void insertEnd(int val) {
    insertBeg(val);       // Put it right after last...
    last = last->next;    // ...and move 'last' forward to it!
}

// 3. INSERT AT SPECIFIC POSITION
void insertPos(int val, int pos) {
    if (pos == 1) { insertBeg(val); return; }
    struct Node *n = create(val), *temp = last->next;
    for (int i = 1; i < pos - 1; i++) temp = temp->next; // Stop 1 step before
    
    n->next = temp->next;
    temp->next = n;
    if (temp == last) last = n; // Update last if inserted at the very end
}

void display() {
    if (!last) return;
    struct Node* t = last->next;
    do { printf("%d -> ", t->data); t = t->next; } while (t != last->next);
    printf("(back to start)\n");
}

int main() {
    insertBeg(20);      // List: 20
    insertBeg(10);      // List: 10 -> 20
    insertEnd(30);      // List: 10 -> 20 -> 30
    insertPos(99, 2);   // List: 10 -> 99 -> 20 -> 30
    display();
    return 0;
}
