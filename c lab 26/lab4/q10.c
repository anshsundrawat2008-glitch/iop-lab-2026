#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int i;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    printf("ASCII codes:\n");

    for (i = 0; name[i] != '\0'; i++)
        printf("%c = %d\n", name[i], (unsigned char)name[i]);

    return 0;
}