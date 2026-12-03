/* Generate Prime numbers
Write a program to generate and print all the primes in the first n positive integers.

Input

Each test case will contains a single integer n where n >=2.

Output

For each input case, generate and print all the primes in the first n positive integers.

Sample Input

10

Sample Output

2
3
5
7
*/

#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 2; i <= n; i++) {
        int isPrime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d\n", i);
        }
    }
    return 0;
}
