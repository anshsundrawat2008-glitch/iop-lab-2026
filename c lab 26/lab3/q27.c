#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

void display(struct Student s[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("\nName: %s", s[i].name);
            printf("\nRoll: %d", s[i].roll);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main() {
    struct Student s[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    display(s, 10);

    return 0;
}