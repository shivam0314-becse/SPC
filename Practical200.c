/*
Question 9: Create a program that calculates grades based on marks
using if-else and else-if ladder. Implement a switch-case for displaying
grade remarks.
*/
#include <stdio.h>

int main(void)
{
    float marks;
    char grade;

    printf("Enter marks out of 100: ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks.\n");
        return 0;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Excellent work!\n"); break;
        case 'B': printf("Very good!\n"); break;
        case 'C': printf("Good effort.\n"); break;
        case 'D': printf("You passed. Keep practising.\n"); break;
        case 'F': printf("Needs improvement.\n"); break;
    }

    return 0;
}
