#include <stdio.h>
#include <string.h>

int main() {
    char str[50][100];
    char *ptr[50], *temp;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
        return 1;

    for (i = 0; i < n; i++) {
        printf("Enter string: ");
        scanf(" %99[^\n]", str[i]);
        ptr[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");

    for (i = 0; i < n; i++)
        printf("%s\n", ptr[i]);

    return 0;
}