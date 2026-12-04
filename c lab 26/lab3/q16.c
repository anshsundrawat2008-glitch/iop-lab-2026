#include <stdio.h>

int palindrome(int n) {
    int original = n, rev = 0, digit;

    while (n > 0) {
        digit = n % 10;
        rev = rev * 10 + digit;
        n /= 10;
    }

    return original == rev;
}

int main() {
    int n;
    scanf("%d", &n);

    if (palindrome(n))
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}