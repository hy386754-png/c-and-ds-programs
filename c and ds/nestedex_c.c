#include <stdio.h>
#include <string.h>

struct Address {
    char street[50];
    char city[50];
};

struct Person {
    char name[50];
    struct Address address;
};
int main() {
    struct Person person1;
    strcpy(person1.name, "nandhini");
    strcpy(person1.address.street, "gandhi nagar");
    strcpy(person1.address.city, "rajmundary");
    
    printf("Name: %s\n", person1.name);
    printf("Street: %s\n", person1.address.street);
    printf("city:%s\n",person1.address.city);
    return 0;
}

