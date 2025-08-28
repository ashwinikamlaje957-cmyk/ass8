include <stdio.h>
void printAlternate(int arr[], int size) {
    printf("Alternate elements of array: ");
    for (int i = 0; i < size; i += 2) {  // increment by 2
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100], n;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
