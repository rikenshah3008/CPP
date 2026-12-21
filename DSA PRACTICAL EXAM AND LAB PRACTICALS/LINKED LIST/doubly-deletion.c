#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

// Helper to build a quick test list
void insertBeg(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val; n->prev = NULL; n->next = head;
    if (head) head->prev = n;
    head = n;
}

// 1. DELETE AT BEGINNING (4 lines!)
void deleteBeg() {
    if (head == NULL) return;
    struct Node* temp = head;
    head = head->next;
    if (head != NULL) head->prev = NULL;
    free(temp);
}

// 2. DELETE AT SPECIFIC POSITION
void deletePos(int pos) {
    if (head == NULL) return;
    if (pos == 1) { deleteBeg(); return; } // Reuse beginning!

    struct Node* temp = head;
    for (int i = 1; i < pos; i++) temp = temp->next; // Land ON the target node

    temp->prev->next = temp->next; // Left neighbor skips temp
    if (temp->next != NULL)        // If not the last node...
        temp->next->prev = temp->prev; // ...right neighbor skips temp
    free(temp);
}

int main() {
    // Create list: 10 <-> 20 <-> 30 <-> 40
    insertBeg(40); insertBeg(30); insertBeg(20); insertBeg(10);

    deleteBeg();    // Deletes 10 -> List: 20 <-> 30 <-> 40
    deletePos(2);   // Deletes 30 (2nd node) -> List: 20 <-> 40

    // Print list
    for (struct Node* t = head; t != NULL; t = t->next)
        printf("%d <-> ", t->data);
    printf("NULL");
    return 0;
}
