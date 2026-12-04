#include<stdio.h>
int main() {
    float m, p, c, e, cm;

    printf("Enter Mathematics marks out of 200: ");
    scanf("%f", &m);

    printf("Enter Physics marks out of 200: ");
    scanf("%f", &p);

    printf("Enter Chemistry marks out of 200: ");
    scanf("%f", &c);

    printf("Enter Entrance marks out of 100: ");
    scanf("%f", &e);

    cm = m / 2 + p / 2 + c / 2 + e;

    printf("Cut-off Marks = %.2f", cm);

    return 0;
}