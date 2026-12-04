#include <stdio.h>
#include <string.h>

int main()
{
    char str[200], rev[200];
    char *p, *q;
    int length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    length = strlen(str);

    p = str + length - 1;
    q = rev;

    while (length > 0)
    {
        *q = *p;
        q++;
        p--;
        length--;
    }

    *q = '\0';

    printf("Original string = %s\n", str);
    printf("Reversed string = %s\n", rev);

    return 0;
}