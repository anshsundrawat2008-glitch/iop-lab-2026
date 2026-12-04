#include <stdio.h>

int main() {
    float a, b, c, d, e, total, percentage;

    printf("Enter marks of five subjects: ");
    scanf("%f%f%f%f%f", &a, &b, &c, &d, &e);

    total = a + b + c + d + e;
    percentage = total / 5;

    printf("Total = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 60)
        printf("First Division");
    else if (percentage >= 45)
        printf("Second Division");
    else if (percentage >= 33)
        printf("Third Division");
    else
        printf("Fail");

    return 0;
}