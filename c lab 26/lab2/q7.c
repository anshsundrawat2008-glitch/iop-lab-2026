#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 4; i++)
    {
        for(int k=1; k<=4-i;k++){
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");

        printf("\n");
    }

    for (i = 3; i >= 1; i--)
    {
        for(int k=3; k>=i;k--){
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}