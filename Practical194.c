/*
Question 3: Write a C program to take user input of name, age, and marks
in three subjects. Print the details in a formatted way.
*/
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n----- Student Details -----\n");
    printf("Name   : %s\n", name);
    printf("Age    : %d\n", age);
    printf("Marks  : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total  : %.2f\n", m1 + m2 + m3);
    printf("Average: %.2f\n", (m1 + m2 + m3) / 3.0f);

    return 0;
}
