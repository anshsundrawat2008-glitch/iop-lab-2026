#include <stdio.h>

long long factorial(int n) {
    long long f = 1;
    int i;

    for (i = 1; i <= n; i++)
        f *= i;

    return f;
}

long long ncr(int n, int r) {
    if (r < 0 || r > n)
        return 0;

    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;

    scanf("%d%d", &n, &r);

    printf("nCr = %lld", ncr(n, r));

    return 0;
}