/*
Question 12: Create a program to count the digits in a number and
then print the reverse of the number.
*/
#include <stdio.h>

int main(void)
{
    int number, temp, count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    temp = number;
    if (temp == 0)
        count = 1;

    while (temp != 0) {
        int digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", reverse);
    return 0;
}
