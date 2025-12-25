#include <stdio.h>

int main() {
    int n, i, element;

    
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n + 1]; 

   
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("Enter element to insert at the end: ");
    scanf("%d", &element);

    arr[n] = element; 
    n++; 
    printf("Array after insertion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
