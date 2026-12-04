#include <stdio.h>

void exchange(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int x, y;

    scanf("%d%d", &x, &y);

    exchange(&x, &y);

    printf("X = %d\nY = %d", x, y);

    return 0;
}