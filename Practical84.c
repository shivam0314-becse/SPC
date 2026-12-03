/* Factorial of a number using function
Write a function factorial ( int n ) to calculate the factorial of a number.

void factorial ( int n );

factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.

Sample Input

4

Sample Output

24
*/

#include <stdio.h>

void factorial(int n) {
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("%lld\n", fact);
}

int main() {
    int n;
    scanf("%d", &n);
    factorial(n);
    return 0;
}
