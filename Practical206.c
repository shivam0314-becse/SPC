/*
Question 14(ii): Write a program using switch statement to check
whether a number is positive, negative or zero.
*/
#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    switch ((number > 0) - (number < 0)) {
        case 1:  printf("Number is positive.\n"); break;
        case -1: printf("Number is negative.\n"); break;
        default: printf("Number is zero.\n");
    }
    return 0;
}
