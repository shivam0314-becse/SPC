/*
Question 18: Write a program to display prime numbers between
intervals using a function.
*/
#include <stdio.h>

int isPrime(int number)
{
    int i;
    if (number < 2)
        return 0;

    for (i = 2; i * i <= number; i++) {
        if (number % i == 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    int start, end, i;

    printf("Enter starting and ending values: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers between %d and %d:\n", start, end);
    for (i = start; i <= end; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
