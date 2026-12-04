#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, x;
    int max = INT_MIN, second = INT_MIN;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Enter number: ");
        scanf("%d", &x);

        if (x > max) {
            second = max;
            max = x;
        } else if (x > second && x < max) {
            second = x;
        }
    }

    printf("Maximum = %d\n", max);

    if (second == INT_MIN)
        printf("Second maximum does not exist");
    else
        printf("Second Maximum = %d", second);

    return 0;
}