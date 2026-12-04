#include <stdio.h>

int main()
{
    char str[200];
    char *p;
    int length = 0, withoutSpaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while (*p != '\0' && *p != '\n')
    {
        length++;

        if (*p != ' ')
            withoutSpaces++;

        p++;
    }

    printf("Length including spaces = %d\n", length);
    printf("Length excluding spaces = %d\n", withoutSpaces);

    return 0;
}