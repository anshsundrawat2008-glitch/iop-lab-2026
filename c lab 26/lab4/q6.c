#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[300];
    int i, characters, words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    characters = strlen(str);

    for (i = 0; str[i] != '\0'; i++) {
        if (!isspace((unsigned char)str[i])) {
            if (!inWord) {
                words++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);

    return 0;
}