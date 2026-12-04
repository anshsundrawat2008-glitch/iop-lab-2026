#include <stdio.h>

int armstrong(int n) {
    int original = n, sum = 0, digit, count = 0, temp = n;
    int power, i;

    if (n == 0)
        count = 1;

    while (temp > 0) {
        count++;
        temp /= 10;
    }

    temp = n;

    while (temp > 0) {
        digit = temp % 10;
        power = 1;

        for (i = 0; i < count; i++)
            power *= digit;

        sum += power;
        temp /= 10;
    }

    return sum == original;
}

int main() {
    int n;
    scanf("%d", &n);

    if (armstrong(n))
        printf("Armstrong number");
    else
        printf("Not Armstrong number");

    return 0;
}