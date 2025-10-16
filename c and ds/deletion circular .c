#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Function to delete a node
void deleteNode(Node **head, int key) {
    if (*head == NULL) return;

    Node *curr = *head, *prev = NULL;

    // If the head itself contains the key
    if (curr->data == key) {
        Node *temp = *head;
        while (temp->next != *head)
            temp = temp->next;
        temp->next = (*head)->next;
        *head = (*head)->next;
        free(curr);
        return;
    }

    // Search for the key
    do {
        prev = curr;
        curr = curr->next;
        if (curr->data == key) {
            prev->next = curr->next;
            free(curr);
            return;
        }
    } while (curr != *head);
}

// Function to print the list
void printList(Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    Node *temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

// Function to insert a node at the end
void insertEnd(Node **head, int data) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = *head;

    if (*head == NULL) {
        *head = newNode;
        newNode->next = *head;
        return;
    }

    Node *temp = *head;
    while (temp->next != *head)
        temp = temp->next;

    temp->next = newNode;
}

int main() {
    Node *head = NULL;
    
    // Insert nodes
    insertEnd(&head, 10);
    insertEnd(&head, 20);
    insertEnd(&head, 30);
    insertEnd(&head, 40);

    printf("Original Circular List:\n");
    printList(head);

    // Delete a node
    deleteNode(&head, 20);
    printf("After Deletion:\n");
    printList(head);

    return 0;
}

