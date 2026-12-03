/* Factorial of a number
Given a numbern, compute n factorial (written as n!) where n >=0.

A factorial of a number n is the product of all natural numbers from 1 to n.

For Example , factorial of 4 (4!) = 123*4 = 24

Input Format:

Each test case will contains an integer n where n >=1.

Constraints

0 <= n <= 15

Output Format:

For each input case, calculate and print the factorial of n.

Sample Input

4

Sample Output

24
*/

#include <stdio.h>

int main() {
    int n, i;
    long long fact = 1;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("%lld\n", fact);
    return 0;
}
