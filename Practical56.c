/* Smallest of 3 numbers
Write a program to find the smallest of the three numbers.

Input Format

Each test case contains 3 numbers a, b and c, separated by a space where a, b and c are not equal and a, b and c are greater than equal to 0.

Output Format

Print the smallest number.

Sample Input 1

10 20 30

Sample Output 1

10

Sample Input 2

8 10 7

Sample Output 2

7
*/

#include <stdio.h>

int main() {
    int a, b, c, min;
    scanf("%d %d %d", &a, &b, &c);
    min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    printf("%d\n", min);
    return 0;
}
