#include <stdio.h>

void check(char ch) {
    if (ch >= 'A' && ch <= 'Z')
        ch = ch + 32;

    if (ch == 'a' || ch == 'e' || ch == 'i' ||
        ch == 'o' || ch == 'u')
        printf("Vowel");
    else
        printf("Not a vowel");
}

int main() {
    char ch;
    scanf(" %c", &ch);

    check(ch);

    return 0;
}