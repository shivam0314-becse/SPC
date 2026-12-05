/*
Question 19: Write user-defined functions for:
(a) calculating factorial, (b) checking prime number,
(c) swapping two numbers.
*/
#include <stdio.h>

long long factorial(int n)
{
    long long result = 1;
    int i;
    for (i = 1; i <= n; i++)
        result *= i;
    return result;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n, x, y;

    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial is not defined for negative numbers.\n");
    else
        printf("Factorial = %lld\n", factorial(n));

    if (isPrime(n))
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}
