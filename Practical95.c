/* Print all prime numbers between a and b using functions
A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

Input Format

First line contains two integers a and b.

Output Format

Print the prime numbers separated by space.

Sample Input:

2 10

Sample Output:

2 3 5 7
*/

#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void printPrimes(int a, int b) {
    int i, found = 0;
    for (i = a; i <= b; i++) {
        if (isPrime(i)) {
            if (found) printf(" ");
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printPrimes(a, b);
    return 0;
}
