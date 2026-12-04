#include <stdio.h>

struct Student {
    int rollno;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    if (fp == NULL) {
        printf("Unable to create file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter roll number: ");
        scanf("%d", &s.rollno);

        printf("Enter name: ");
        scanf(" %49[^\n]", s.name);

        printf("Enter total marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n",
                s.rollno, s.name, s.marks);
    }

    fclose(fp);

    printf("Student details stored successfully.\n");

    return 0;
}