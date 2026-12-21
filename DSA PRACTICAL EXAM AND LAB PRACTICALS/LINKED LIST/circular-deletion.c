#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* last = NULL;

// Helper to build test list quickly
void insertEnd(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val;
    if (!last) { last = n; n->next = n; return; }
    n->next = last->next; last->next = n; last = n;
}

// 1. DELETE AT BEGINNING
void deleteBeg() {
    if (!last) return;
    struct Node* temp = last->next; // First node
    if (last == temp) last = NULL;  // Only 1 node in list
    else last->next = temp->next;   // Last skips first node
    free(temp);
}

// 2. DELETE AT END
void deleteEnd() {
    if (!last) return;
    struct Node* temp = last->next;
    if (last == temp) { free(last); last = NULL; return; }
    while (temp->next != last) temp = temp->next; // Walk to 2nd-last node
    temp->next = last->next; // 2nd-last points to first
    free(last);
    last = temp;             // Update last
}

// 3. DELETE AT SPECIFIC POSITION
void deletePos(int pos) {
    if (!last) return;
    if (pos == 1) { deleteBeg(); return; }
    struct Node *temp = last->next, *del;
    for (int i = 1; i < pos - 1; i++) temp = temp->next; // Stop 1 step before
    
    del = temp->next;
    temp->next = del->next;
    if (del == last) last = temp; // Update last if end node was deleted
    free(del);
}

void display() {
    if (!last) { printf("Empty\n"); return; }
    struct Node* t = last->next;
    do { printf("%d -> ", t->data); t = t->next; } while (t != last->next);
    printf("(back to start)\n");
}

int main() {
    insertEnd(10); insertEnd(20); insertEnd(30); insertEnd(40); // 10->20->30->40

    deleteBeg();    // Deletes 10 -> 20 -> 30 -> 40
    deleteEnd();    // Deletes 40 -> 20 -> 30
    deletePos(2);   // Deletes 30 -> 20
    display();
    return 0;
}
