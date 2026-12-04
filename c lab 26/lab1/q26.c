#include <stdio.h>

int main() {
    int n, i, odd = 0, even = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            even += i;
        else
            odd += i;
    }

    printf("Sum of Even Numbers = %d\n", even);
    printf("Sum of Odd Numbers = %d", odd);

    return 0;
}