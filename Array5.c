#include <stdio.h>

int main() {
    int n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Delete first element
    for (i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; // Reduce size

    printf("Array after deletion at beginning: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
