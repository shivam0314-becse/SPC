/* Sum of first n terms (using for loop)
Write a program to calculate the sum of the first n terms of the below series using for loop

s = 1 + 2  + 3  + 4 + 5 + ………..

Input Format

Each test case will contains a single integer N where n >= 1.

Output Format

For each input case, calculate and print the sum of the first n terms of the series.

Sample Input

4

Sample Output

10
*/

#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    printf("%lld\n", sum);
    return 0;
}
