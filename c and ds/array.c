#include <stdio.h>

struct Employee {
    char name[50];
    int age;
    float salary;
};

int main() {
    struct Employee employees[2];

    // Input data for employees
    {
        printf("Enter details for Employee %d:\n");
        printf("Name: ");
        scanf("%s", employees[i].name);
        printf("Age: ");
        scanf("%d", &employees[i].age);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    // Display data of employees
    printf("\nEmployee Information:\n");
    for (int i = 0; i < 2; i++) {
        printf("Employee %d:\n", i + 1);
        printf("Name: %s\n", employees[i].name);
        printf("Age: %d\n", employees[i].age);
        printf("Salary: %.2f\n\n", employees[i].salary);
    }

    return 0;
}

