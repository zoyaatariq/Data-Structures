#include <stdio.h>

int main() {
    char str[100];
    char *ptr;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str; // Pointer points to the first character of the string

    printf("You entered: ");
    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;  // Move pointer to next character
    }
    printf("\n");

    return 0;
}
