#include <stdio.h>
void moveZerosToEnd(int arr[], int n) {
    int index = 0;
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[index++] = arr[i];
        }
    }
    while (index < n) {
        arr[index++] = 0;
    }
}
int main() {
    int arr[] = {10, 0, 5, 0, 0, 7, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i;
    moveZerosToEnd(arr, n);
    printf("Output array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

