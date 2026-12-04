#include <stdio.h>

int main() {
    int a[10], b[10], temp, i;

    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 10; i++)
        scanf("%d", &b[i]);

    for (i = 0; i < 10; i++) {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("Array A: ");
    for (i = 0; i < 10; i++)
        printf("%d ", a[i]);

    printf("\nArray B: ");
    for (i = 0; i < 10; i++)
        printf("%d ", b[i]);

    return 0;
}