#include <stdio.h>
struct Address {
    char city[30];
    char state[30];
    int pin;
};
struct Employee {
    int id;
    char name[50];
    struct Address address;
};

int main() {

    struct Employee emp;

    // Input Employee details
    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);
    printf("Enter Employee Name: ");
    scanf("%s", emp.name);
    printf("Enter City: ");
    scanf("%s", emp.address.city);
    printf("Enter State: ");
    scanf("%s", emp.address.state);
    printf("Enter PIN Code: ");
    scanf("%d", &emp.address.pin);
    
    printf("\nEmployee Details:\n");
    printf("ID: %d\n", emp.id);
    printf("Name: %s\n", emp.name);
    printf("City: %s\n", emp.address.city);
    printf("State: %s\n", emp.address.state);
    printf("PIN Code: %d\n", emp.address.pin);

    return 0;
}

