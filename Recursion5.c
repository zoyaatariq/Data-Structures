#include <stdio.h>

// Recursive function to calculate sum of first n numbers
int sumN(int n) {
    if (n == 0) 
        return 0;         
    else
        return n + sumN(n - 1); 
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum of first %d natural numbers is: %d\n", n, sumN(n));

    return 0;
}
