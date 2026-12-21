#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Helper to add data so you can test deletion
void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

// 1. Delete from Beginning
void deleteBegin() {
    if (head == NULL) return; // List is empty
    struct Node* temp = head;
    head = head->next;
    free(temp);
}

// 2. Delete from End
void deleteEnd() {
    if (head == NULL) return;
    if (head->next == NULL) { // Only 1 node in list
        free(head);
        head = NULL;
        return;
    }
    struct Node* temp = head;
    while (temp->next->next != NULL) { // Stop at second-last node
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}

// 3. Delete at Specific Position (1-based index)
void deletePos(int pos) {
    if (head == NULL) return;
    if (pos == 1) {
        deleteBegin();
        return;
    }
    struct Node* temp = head;
    for (int i = 1; i < pos - 1; i++) { // Stop right before target
        temp = temp->next;
    }
    struct Node* toDelete = temp->next;
    temp->next = toDelete->next;
    free(toDelete);
}

// Display the List
void display() {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);      // List: 10 -> 20 -> 30 -> 40

    deleteBegin();      // Removes 10 -> List: 20 -> 30 -> 40
    deleteEnd();        // Removes 40 -> List: 20 -> 30
    deletePos(2);       // Removes 30 -> List: 20
    display();
    return 0;
}
