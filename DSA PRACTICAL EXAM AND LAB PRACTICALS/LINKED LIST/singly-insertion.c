#include <stdio.h>
#include <stdlib.h>

// 1. Structure of a Node
struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL; // Global head pointer

// 2. Insert at Beginning
void insertBegin(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

// 3. Insert at End
void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// 4. Insert at Specific Position (1-based index)
void insertPos(int val, int pos) {
    if (pos == 1) {
        insertBegin(val);
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;

    struct Node* temp = head;
    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

// 5. Display the List
void display() {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insertBegin(10);      // List: 10
    insertEnd(30);        // List: 10 -> 30
    insertPos(20, 2);     // List: 10 -> 20 -> 30
    display();
    return 0;
}
