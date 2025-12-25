#include <stdio.h>
#include <stdbool.h>

// Recursive function to check palindrome using pointers
bool isPalindrome(char *start, char *end) {
    if (start >= end) 
        return true;
    if (*start != *end)
        return false;
    return isPalindrome(start + 1, end - 1); 
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

   
    char *end = str;
    while (*end != '\0') end++;
    end--; 
    if (isPalindrome(str, end))
        printf("%s is a palindrome\n", str);
    else
        printf("%s is not a palindrome\n", str);

    return 0;
}
