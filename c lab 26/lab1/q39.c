#include <stdio.h>

int main()
{
    int n, i;
    double fact = 1, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
        sum = sum + (double)i / fact;
    }

    printf("Sum = %lf", sum);

    return 0;
}