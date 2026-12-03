/* Goldbach Pairs
Problem Statement

Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.

Input Format: A single integer n.

Output Format: One line per pair in the form n = p + q, then Total pairs: <count>.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input

10

Sample Output

10 = 3 + 7
10 = 5 + 5
Total pairs: 2
*/

#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n, p, count = 0;
    scanf("%d", &n);
    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }
    for (p = 2; p <= n / 2; p++) {
        if (isPrime(p) && isPrime(n - p)) {
            printf("%d = %d + %d\n", n, p, n - p);
            count++;
        }
    }
    printf("Total pairs: %d\n", count);
    return 0;
}
