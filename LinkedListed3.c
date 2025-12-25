#include <stdio.h>
#include <string.h>

int main() {
    char str[200], substr[100];
    int pos, len, sublen, i;

    printf("Enter the main string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    printf("Enter the substring to insert: ");
    fgets(substr, sizeof(substr), stdin);
    substr[strcspn(substr, "\n")] = '\0'; 

    printf("Enter position to insert (0-based index): ");
    scanf("%d", &pos);

    len = strlen(str);
    sublen = strlen(substr);

    if (pos < 0 || pos > len) {
        printf("Invalid position!\n");
        return 0;
    }

  
    for (i = len; i >= pos; i--) {
        str[i + sublen] = str[i];
    }

    
    for (i = 0; i < sublen; i++) {
        str[pos + i] = substr[i];
    }

    printf("String after insertion: %s\n", str);
    return 0;
}
