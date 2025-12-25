#include <stdio.h>

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n-1;i++){
        int max_idx = i;
        for(int j=i+1;j<n;j++)
            if(arr[j] > arr[max_idx]) max_idx = j;
        int temp = arr[max_idx];
        arr[max_idx] = arr[i];
        arr[i] = temp;
    }

    printf("Selection Sort Descending: ");
    for(int i=0;i<n;i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
