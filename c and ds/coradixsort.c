#include <stdio.h>

// Function to get the maximum value in an array
int getMax(int array[], int n) {
    int max = array[0];
    for (int i = 1; i < n; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    return max;
}

// Function to perform Counting Sort based on a specific digit
void countingSort(int array[], int n, int exp) {
    int output[n]; // Output array
    int count[10] = {0};

    // Count occurrences of digits
    for (int i = 0; i < n; i++) {
        count[(array[i] / exp) % 10]++;
    }

    // Cumulative count
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    // Build the output array
    for (int i = n - 1; i >= 0; i--) {
        output[count[(array[i] / exp) % 10] - 1] = array[i];
        count[(array[i] / exp) % 10]--;
    }

    // Copy the sorted numbers back to the original array
    for (int i = 0; i < n; i++) {
        array[i] = output[i];
    }
}

// Function to implement Radix Sort
void radixSort(int array[], int n) {
    int max = getMax(array, n);

    // Apply Counting Sort for every digit (unit, tens, hundreds, etc.)
    for (int exp = 1; max / exp > 0; exp *= 10) {
        countingSort(array, n, exp);
    }
}

// Function to print an array
void printArray(int array[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int array[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int n = sizeof(array) / sizeof(array[0]);

    printf("Original Array: ");
    printArray(array, n);

    radixSort(array, n);

    printf("Sorted Array: ");
    printArray(array, n);

    return 0;
}

