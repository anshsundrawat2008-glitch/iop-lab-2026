#include <stdio.h>

int main() {
    int n, i, x, max, min;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter number: ");
    scanf("%d", &x);

    max = min = x;

    for (i = 2; i <= n; i++) {
        printf("Enter number: ");
        scanf("%d", &x);

        if (x > max)
            max = x;

        if (x < min)
            min = x;
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    return 0;
}