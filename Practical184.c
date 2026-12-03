/* Sum of Digits and Digital Root
Problem Statement

Write two recursive functions.long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

Input Format: A single non-negative integer n.

Output Format: Two integers separated by a space: the sum of digits and the digital root.

Constraints: 0 ≤ n ≤ 10¹⁸

Sample Input

9875

Sample Output

29 2

Explanation: 9+8+7+5 = 29, then 2+9 = 11, then 1+1 = 2.
*/

#include <stdio.h>

long long sumOfDigits(long long n) {
    if (n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

long long digitalRoot(long long n) {
    if (n < 10) return n;
    return digitalRoot(sumOfDigits(n));
}

int main() {
    long long n;
    scanf("%lld", &n);
    printf("%lld %lld\n", sumOfDigits(n), digitalRoot(n));
    return 0;
}
