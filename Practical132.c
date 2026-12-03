/* Find sum of main diagonal of matrix
Write a program to read a square matrix and find the sum of its main diagonal.

Note:Maximum size of matrix will be 10x10 in this question.

Input Format

First line contains 2 integers m denoting the rows & columns of square matrix.
Second line contains m*m integers as matrix elements in row major order.

Output Format

Print the sum of main diagonal of the matrix.

Sample Input

3
1 2 3
4 5 6
7 8 9

Sample Output

15

Explanation

Main diagonal elements are 1, 5 and 9. So sum is 1+5+9=15.
*/

#include <stdio.h>

int main() {
    int m, i, j, a[10][10], sum = 0;
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < m; i++) {
        sum += a[i][i];
    }
    printf("%d\n", sum);
    return 0;
}
