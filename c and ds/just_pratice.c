#include <stdio.h>

struct book {
    int no;
    int year;
    char name[10];
};

int main() {
    struct book b; 
    printf("\nThe number: ");
    scanf("%d", &b.no);  
    printf("\nThe year: ");
    scanf("%d", &b.year);  
    printf("\nThe name: ");
    scanf("%s", b.name);
    printf("\nBook details:\n");
    printf("NO: %d\n", b.no);
    printf("YEAR: %d\n", b.year);
    printf("NAME: %s\n", b.name);

    return 0;
}

