#include <stdio.h>

int main()
{
    int a[100], n, i, largest;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = a;
    largest = *p;

    for (i = 1; i < n; i++)
    {
        if (*(p + i) > largest)
            largest = *(p + i);
    }

    printf("Largest element = %d\n", largest);

    return 0;
}