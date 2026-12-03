/* Matrix Multiplication
Given two matrices A andB in the form of two dimensional arrays, find the dot product of these two matrices.

[image]

Input Format:

First line of input will contain an integer T = no. of test cases.
Each test case will follow in multiple lines. First line of each test case will contain two integers R1 = no. of rows in matrix A and C1 = no. of columns in matrix A. Next R1 lines will each contain C1 space separated integers. Next line again contain two integers R2 = no. of rows in B and C2 = no. columns in B. C1 will be equal to R2.

Output Format:

For each test case print matrix of size R1*C2 in R1 lines with each line containing C2 space separated integers of corresponding row.

Constraints

1 <= T <= 1000
1 <= R1, C1, R2, C2 <= 50
C1 will be equals to R2

Sample Input

2  // Test Cases
2 3    // R1 C1 (testcase 1)
1 2 3  // matrix A
4 5 6
3 2    // R2 C2
2 3    // matrix B
1 2
2 1
2 2    // R1 C1 (testcase 2)
12 4   // matrix A
7 6
2 3    // R2 C2
2 4 6  // matrix B
3 5 7

Sample Output

10 10  // A * B (testcase 1)
25 28
36 68 100  // A * B (testcase 2)
32 58 84
*/

#include <stdio.h>

int main() {
    int t, tc, r1, c1, r2, c2, i, j, k;
    int a[50][50], b[50][50];
    scanf("%d", &t);
    for (tc = 0; tc < t; tc++) {
        scanf("%d %d", &r1, &c1);
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                scanf("%d", &a[i][j]);
            }
        }
        scanf("%d %d", &r2, &c2);
        for (i = 0; i < r2; i++) {
            for (j = 0; j < c2; j++) {
                scanf("%d", &b[i][j]);
            }
        }
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c2; j++) {
                long long sum = 0;
                for (k = 0; k < c1; k++) {
                    sum += (long long)a[i][k] * b[k][j];
                }
                if (j > 0) printf(" ");
                printf("%lld", sum);
            }
            printf("\n");
        }
    }
    return 0;
}
