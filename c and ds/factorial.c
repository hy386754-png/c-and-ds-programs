#include <stdio.h>
int main() {
    int num, i;
    unsigned long long factorial = 1;
    printf("Enter an even number: ");
    scanf("%d", &num);
    if (num % 2 != 0 || num < 0) {
        printf("Invalid input. Please enter a non-negative even number.\n");
    } else {
        for (i = 1; i <= num; i++) {
            factorial *= i;
        }
        printf("Factorial of %d is: %llu\n", num, factorial);
    }
    return 0;
}
