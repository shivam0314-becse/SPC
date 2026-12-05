/*
Question 17: Write programs for:
(a) printing first 10 Fibonacci numbers,
(b) sum of even numbers till N,
(c) demonstrate break, continue and goto in a loop.
*/
#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n\nEnter N to find sum of even numbers till N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers = %d\n", sum);

    printf("\nBreak example (stops at 5):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            break;
        printf("%d ", i);
    }

    printf("\nContinue example (skips 3):\n");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\nGoto example:\n");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if (i <= 3)
        goto start;

    printf("\n");
    return 0;
}
