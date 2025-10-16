#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

// Function to delete a node
void deleteNode(Node **head, int key) {
    Node *temp = *head;

    // If the head node itself holds the key
    if (temp != NULL && temp->data == key) {
        *head = temp->next;
        if (*head != NULL) (*head)->prev = NULL;
        free(temp);
        return;
    }

    // Search for the key
    while (temp != NULL && temp->data != key)
        temp = temp->next;

    // If key not found
    if (temp == NULL) return;

    // Update links
    if (temp->next != NULL) temp->next->prev = temp->prev;
    if (temp->prev != NULL) temp->prev->next = temp->next;

    free(temp);
}

// Function to print the list
void printList(Node *head) {
    while (head != NULL) {
        printf("%d <-> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Function to insert a node at the end
void insertEnd(Node **head, int data) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;

    if (*head == NULL) {
        newNode->prev = NULL;
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL) temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

int main() {
    Node *head = NULL;
    
    // Insert nodes
    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertEnd(&head, 40);

    printf("Original List:\n");
    printList(head);

    // Delete a node
    deleteNode(&head, 20);
    printf("After Deletion:\n");
    printList(head);

    return 0;
}

