#include <stdio.h>

int searchNumber(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i;  // return index if found
        }
    }
    return -1;  // return -1 if not found
}

int main() {
    int arr[100], n, key, pos;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &key);

    // Function call
    pos = searchNumber(arr, n, key);

    if (pos != -1) {
        printf("Number %d found at position %d (index %d).\n", key, pos + 1, pos);
    } else {
        printf("Number %d not found in the array.\n", key);
    }

    return 0;
}
