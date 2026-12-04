#include<stdio.h>
int main() {
    int base, exp, i;
    double result = 1;

    printf("Enter base and exponent: ");
    scanf("%d%d", &base, &exp);

    if (exp >= 0) {
        for (i = 1; i <= exp; i++)
            result = result * base;
    } else {
        for (i = 1; i <= -exp; i++)
            result = result * base;

        result = 1 / result;
    }

    printf("Result = %.6lf", result);

    return 0;
}