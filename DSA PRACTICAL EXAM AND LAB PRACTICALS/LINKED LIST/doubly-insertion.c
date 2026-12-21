#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

// Helper to create a new node quickly
struct Node* create(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val;
    n->prev = n->next = NULL;
    return n;
}

// 1. INSERT AT BEGINNING (3 lines!)
void insertBeg(int val) {
    struct Node* n = create(val);
    if (head != NULL) {
        n->next = head;
        head->prev = n;
    }
    head = n;
}

// 2. INSERT AT SPECIFIC POSITION (pos > 1)
void insertPos(int val, int pos) {
    if (pos == 1) { insertBeg(val); return; } // Reuse beginning!
    
    struct Node *n = create(val), *temp = head;
    for (int i = 1; i < pos - 1; i++) temp = temp->next; // Stop 1 step before

    n->next = temp->next;       // 1. New's right hand grabs next node
    if (temp->next) temp->next->prev = n; // 2. Next node's left hand grabs New
    temp->next = n;             // 3. Temp's right hand grabs New
    n->prev = temp;             // 4. New's left hand grabs Temp
}

int main() {
    insertBeg(20);       // List: 20
    insertBeg(10);       // List: 10 <-> 20 (Beginning)
    insertPos(99, 2);    // List: 10 <-> 99 <-> 20 (Position 2)

    // Print list
    for (struct Node* t = head; t != NULL; t = t->next)
        printf("%d <-> ", t->data);
    printf("NULL");
    return 0;
}
