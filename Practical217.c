/*
Question 25: Implement a structure for student details. Store multiple
students in an array and display their information.
*/
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student students[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNo);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Details\n");
    for (i = 0; i < 3; i++) {
        printf("\nRoll No: %d\n", students[i].rollNo);
        printf("Name   : %s\n", students[i].name);
        printf("Marks  : %.2f\n", students[i].marks);
    }

    return 0;
}
