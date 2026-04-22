#include <stdio.h>
#define MAX 100

void insertElement(int arr[], int *n, int index, int value) {
    if (*n >= MAX) {
        printf("Array is full\n");
        return;
    }
    if (index < 0 || index > *n) {  // corrected condition
        printf("Index is invalid\n");
        return;
    }
    for (int i = *n; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    arr[index] = value;
    (*n)++;
}

int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};  // added semicolon
    int n = 5;
    int index = 2;
    int value = 25;

    insertElement(arr, &n, index, value);

    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++) {   // corrected loop
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
