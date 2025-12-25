#include <stdio.h>

int main() {
    char str1[100], str2[50];
    char *ptr1, *ptr2;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; 

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; 

    ptr1 = str1;
    
    while (*ptr1 != '\0') {
        ptr1++;
    }

    ptr2 = str2;
    
    while (*ptr2 != '\0') {
        *ptr1 = *ptr2;
        ptr1++;
        ptr2++;
    }
    *ptr1 = '\0'; 
    printf("Concatenated string: %s\n", str1);
    return 0;
}
