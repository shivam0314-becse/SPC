/* Check number is square or not using functions
Write a function isSquare(int n) to check the number is square of some other number or not.

void isSquare( int n );

isSquare(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.

Output Format

Print yes or no depending on the number.

Sample Input

4

Sample Output

yes
*/

#include <stdio.h>

void isSquare(int n) {
    int i = 0;
    while (i * i < n) {
        i++;
    }
    if (i * i == n) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
}

int main() {
    int n;
    scanf("%d", &n);
    isSquare(n);
    return 0;
}
