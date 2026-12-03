/* Write max(), min() functions for two numbers
Complete the below functions which will receive 2 integers and return maximum and minimum of them respectively

Note: Complete the given functions only, rest of the code is already written by the compiler for you.

Input Format

First line contains two integers.

Output Format

Print the maximum and minimum separated by space.

Sample Input

10 20

Sample Output

20 10
*/

#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int min(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d %d\n", max(a, b), min(a, b));
    return 0;
}
