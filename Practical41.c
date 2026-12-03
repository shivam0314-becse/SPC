/* Read integer type values
Write a program to show how to read and write integer values from user.

Input Format:

Each test case contains 3 integers separated by space.

Output Format:

Print the 3 integers separated by space.

Sample Input

10 20 30

Sample Output

10 20 30
*/

#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    printf("%d %d %d\n", a, b, c);
    return 0;
}
