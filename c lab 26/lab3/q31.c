#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0;

    scanf(" %[^\n]", str1);
    scanf(" %[^\n]", str2);

    while (str1[i] == str2[i] && str1[i] != '\0')
        i++;

    if (str1[i] == str2[i])
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}