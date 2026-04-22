#include <stdio.h>
#define MAX 100

// Function to delete element at given index
void deletionElement(int arr[], int *n, int index) {
    if (*n <= 0) {
        printf("Array is empty\n");
        return;
    }
    if (index < 0 || index >= *n) {   // corrected condition
        printf("Invalid index\n");
        return;
    }
    for (int i = index; i < *n - 1; i++) {  // corrected loop
        arr[i] = arr[i + 1];
    }
    (*n)--;   // reduce size
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};  // added semicolon
    int n = 5;                            // corrected declaration
    int index = 2;

    deletionElement(arr, &n, index);      // corrected function name

    printf("The array after deletion:\n");
    for (int i = 0; i < n; i++) {         // corrected loop
        printf("%d\n", arr[i]);
    }

    return 0;
}
