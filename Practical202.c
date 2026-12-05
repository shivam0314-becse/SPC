/*
Question 11: Create a program to check whether a number is Armstrong
or not using for loop.
*/
#include <stdio.h>

int main(void)
{
    int number, original, temp, digits = 0, sum = 0, digit, i;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    original = number;
    temp = number;

    if (temp == 0) {
        digits = 1;
    } else {
        for (; temp != 0; temp /= 10)
            digits++;
    }

    temp = number;
    for (; temp != 0; temp /= 10) {
        int power = 1;
        digit = temp % 10;
        for (i = 0; i < digits; i++)
            power *= digit;
        sum += power;
    }

    if (original == 0)
        sum = 0;

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
