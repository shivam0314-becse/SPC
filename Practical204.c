/*
Question 13: Implement a program to generate the Fibonacci series.
*/
#include <stdio.h>

int main(void)
{
    int n, i;
    long long first = 0, second = 1, next;

    printf("How many terms? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive number of terms.\n");
        return 0;
    }

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
