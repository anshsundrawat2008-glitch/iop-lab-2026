#include <stdio.h>

struct Employee {
    int empno;
    char name[50];
    float basicpay;
};

int main() {
    struct Employee emp[50], *ptr;
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
        return 1;

    ptr = emp;

    for (i = 0; i < n; i++) {
        printf("\nEnter employee number: ");
        scanf("%d", &(ptr + i)->empno);

        printf("Enter employee name: ");
        scanf(" %49[^\n]", (ptr + i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(ptr + i)->basicpay);
    }

    printf("\nEmployee Details\n");
    printf("Emp No\tName\t\tBasic Pay\n");

    for (i = 0; i < n; i++) {
        printf("%d\t%s\t\t%.2f\n",
               (ptr + i)->empno,
               (ptr + i)->name,
               (ptr + i)->basicpay);
    }

    return 0;
}