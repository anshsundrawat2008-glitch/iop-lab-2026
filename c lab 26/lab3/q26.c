#include <stdio.h>

int length(char str[]) {
    int i = 0;

    while (str[i] != '\0')
        i++;

    return i;
}

int main() {
    char str[200];

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin);

    printf("Length = %d", length(str));

    return 0;
}