#include <stdio.h>

// Defining the structure for Employee
struct Employee {
    int empID;         // Employee ID
    char name[50];     // Employee name
    float salary;      // Employee salary
};

int main() {
    struct Employee employees[3];  // Array of 3 Employee structures

    // Input data for each employee
    printf("Enter details for 3 employees:\n");
    for (int i = 0; i < 3; i++) {
        printf("\nEmployee %d:\n", i + 1);

        printf("Employee ID: ");
        if (scanf("%d", &employees[i].empID) != 1) {
            printf("Invalid input for Employee ID. Please enter an integer.\n");
            return 1;  // Exit on invalid input
        }

        printf("Name: ");
        scanf(" %49s", employees[i].name);  // Added space to consume leftover newline

        printf("Salary: ");
        if (scanf("%f", &employees[i].salary) != 1) {
            printf("Invalid input for Salary. Please enter a valid floating-point number.\n");
            return 1;  // Exit on invalid input
        }
    }

    // Displaying the data
    printf("\nEmployee Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("Emp ID: %d, Name: %s, Salary: %.2f\n",
               employees[i].empID, employees[i].name, employees[i].salary);
    }

    return 0;
}

