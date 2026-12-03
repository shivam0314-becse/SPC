/* Number is prime or not
A prime number is a positive integer that is divisible only by 1 and itself. For example: 2, 3, 5, 7, 11, 13, 17,19 are prime numbers. Your task is to check whether the given number is prime or not.

Complete the function prime() that will receive a number n as an argument (where 0<=n<=100000) and should return 1 if the number is prime, else return 0. Don’t print result inside the function.

Input Format

First line of input contains number of test cases , t
Next t lines contains a number which is to be checked for primality.

Output Format

For each test case print 1 if the number is prime else 0 in a new line

Sample Input

2
3
6

Sample Output

1
0
*/

#include <stdio.h>

int prime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int t, i, n;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%d", &n);
        printf("%d\n", prime(n));
    }
    return 0;
}
