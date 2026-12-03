/* Find cube of a number using function
Write a function cube( int n) to calculate the cube of a number.

void cube( int n );

cube( int n) will receive an integer n (where n >=0) as input and print the cube of n.

Input Format

First line contains an integer.

Output Format

Print the cube of the number.

Sample Input

4

Sample Output

64
*/

#include <stdio.h>

void cube(int n) {
    printf("%lld\n", (long long)n * n * n);
}

int main() {
    int n;
    scanf("%d", &n);
    cube(n);
    return 0;
}
