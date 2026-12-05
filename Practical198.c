/*
Question 7: Write a program using ternary operator to find the maximum
of three numbers. Perform type casting between int, float and char.
*/
#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    int wholeNumber = 10;
    float decimalNumber = 7.8f;
    char letter = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("Float to int = %d\n", (int)decimalNumber);
    printf("Int to float = %.2f\n", (float)wholeNumber);
    printf("Character as integer = %d\n", (int)letter);

    return 0;
}
