/*
Question 26: Create a program to add two distances in inches and feet
using the concept of structures.
*/
#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance d1, d2, total;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inches);

    total.feet = d1.feet + d2.feet;
    total.inches = d1.inches + d2.inches;

    total.feet += total.inches / 12;
    total.inches %= 12;

    printf("Total distance = %d feet and %d inches\n",
           total.feet, total.inches);
    return 0;
}
