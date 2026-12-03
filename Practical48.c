/* Sum of the first and the last digit of a 4 digit number
Write a program to find the sum of the first and last digit of a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.

Output

For each input case, calculate and print sum of the first and last digit of the number

Sample Input

1234

Sample Output

5
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", (n / 1000) + (n % 10));
    return 0;
}
