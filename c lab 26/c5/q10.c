#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    char *ptr;
    int count = 0;

    printf("Enter a string: ");
    scanf(" %199[^\n]", str);

    ptr = str;

    while (*ptr != '\0') {
        char ch = tolower((unsigned char)*ptr);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {
            count++;
        }

        ptr++;
    }

    printf("Number of vowels = %d\n", count);

    return 0;
}