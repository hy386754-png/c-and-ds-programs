#include <stdio.h>
int main() {
    float meters;
    printf("Enter distance in meters: ");
    scanf("%f", &meters);
    printf("Kilometers: %.2f\n", meters * 1000);
    printf("Centimeters: %.2f\n", meters * 100);
    printf("Millimeters: %.2f\n", meters * 1000);
    return 0;
}

