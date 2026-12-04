#include <stdio.h>

int main() {
    int n, temp, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp != 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }

    if (reverse == n)
        printf("Palindrome Number");
    else
        printf("Not a Palindrome Number");

    return 0;
}