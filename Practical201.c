/*
Question 10: Create a program using while loop to print the sum of
the first n natural numbers.
*/
#include <stdio.h>

int main(void)
{
    int n, i = 1, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
