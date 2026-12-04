#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    char *p;
    int words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while (*p != '\0')
    {
        if (isspace((unsigned char)*p))
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            words++;
            inWord = 1;
        }

        p++;
    }

    printf("Number of words = %d\n", words);

    return 0;
}