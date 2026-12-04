#include <stdio.h>
#include <string.h>

int main() {
    char str[200], ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf("%c", &ch);

    if (strchr(str, ch) != NULL)
        printf("Character is present.\n");
    else
        printf("Character is not present.\n");

    return 0;
}