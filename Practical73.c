/* Sum of all the digits of a number
Write a program to find the sum of all the digits of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 0<=n<=9999.

Output

For each input case, calculate and print sum of its digits.

Sample Input

4
1234
456
12
1

Sample Output

10
15
3
1
*/

#include <stdio.h>

int main() {
    int t, i, n;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        int sum = 0;
        scanf("%d", &n);
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}
