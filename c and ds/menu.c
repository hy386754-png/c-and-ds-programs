#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node* next;
};
struct node* head = NULL;
void lastinsert() {
    struct node ptr, *temp;
    int item;
    ptr=(struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("\nOVERFLOW\n");
    } else {
        printf("\nEnter value: ");
        scanf("%d", &item);
        ptr->data = item;
        ptr->next  NULL;
        if (head == NULL) {
            head = ptr;
            printf("\nNode inserted.\n");
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = ptr;
            printf("\nNode inserted.\n");
        }
    }
}
void randominsert() {
    struct node *ptr, *temp;
    int item, loc, i;
    ptr = (struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("\nOVERFLOW\n");
    } else {
        printf("\nEnter element value: ");
        scanf("%d", &item);
        ptr->data = item;
        printf("Enter the location where you want to insert: ");
        scanf("%d", &loc);

        if (loc == 1) {
            ptr->next = head;
            head = ptr;
            printf("\nNode inserted at position 1.\n");
        } else {
            temp = head;
            for (i = 1; i < loc - 1; i++) {
                if (temp == NULL) {
                    printf("\nCannot insert, location does not exist.\n");
                    return;
                }
                temp = temp->next;
            }
            ptr->next = temp->next;
            temp->next = ptr;
            printf("\nNode inserted at position %d.\n", loc);
        }
    }
}
void display() {
    struct node* temp;
    temp = head;
    if (temp == NULL) {
        printf("\nList is empty.\n");
    } else {
        printf("\nLinked list elements are: ");
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Insert at end\n2. Insert at position\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                lastinsert();
                break;
            case 2:
                randominsert();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("\nInvalid choice.\n");
        }
    }
    return 0;
}

