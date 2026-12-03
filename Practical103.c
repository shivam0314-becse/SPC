/* Sum of all the digits using recursion
Write a recursive function sumOfDigits that accepts an integer as a parameter and returns the sum of its digits. For example, calling sumOfDigits(1729) should return 1 + 7 + 2 + 9, which is 19. If the number is negative, return the negation of the value. For example, calling sumOfDigits(-1729) should return -19.

Constraints: Do not declare any global variables. Do not use any loops; you must use recursion. Also do not solve this problem using a string. You can declare as many primitive variables like ints as you like. You are allowed to define other "helper" functions if you like; they are subject to these same constraints.
*/

#include <stdio.h>

int sumOfDigits(int n) {
    if (n == 0) return 0;
    if (n < 0) return -sumOfDigits(-n);
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", sumOfDigits(n));
    return 0;
}
