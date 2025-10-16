#include <stdio.h>
#include <stdlib.h>

// Define a node structure for circular linked list
struct Node {
    int data;
    struct Node* next;
};

// Function to insert a new node at the beginning
void insertAtBeginning(struct Node** head, int newData) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data = newData;
    newNode->next = *head;

    if (*head == NULL) {
        newNode->next = newNode;  // Self-loop for first node
    } else {
        struct Node* temp = *head;
        while (temp->next != *head) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    *head = newNode;
}

// Function to display the circular linked list
void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    struct Node* temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    
    printf("(head)\n");  // Indicating circular nature
}

// Main function
int main() {
    struct Node* head = NULL; // Initialize an empty list

    // Insert some elements
    insertAtBeginning(&head, 10);
    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 30);

    // Display the circular linked list
    printf("Circular Linked List after insertion:\n");
    displayList(head);

    return 0;
}

