/* Matrix Multiplication
Problem statement

Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".

Input format

Line 1: two integers R1 and C1.

Next R1 lines: C1 integers each (matrix A).

Next line: two integers R2 and C2.

Next R2 lines: C2 integers each (matrix B).

Output format

If C1 = R2, print the R1 × C2 product matrix, each row on a new line, elements separated by a single space.

Otherwise print: Multiplication not possible

Constraints

- 1 ≤ R1, C1, R2, C2 ≤ 10
- -100 ≤ element ≤ 100

Sample input

2 2
1 2
3 4
2 2
5 6
7 8

Sample output

19 22
43 50

Explanation

Row 1 × Column 1: 1×5 + 2×7 = 19. Row 1 × Column 2: 1×6 + 2×8 = 22. Row 2 × Column 1: 3×5 + 4×7 = 43. Row 2 × Column 2: 3×6 + 4×8 = 50.
*/

#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int a[10][10], b[10][10];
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
    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            int sum = 0;
            for (k = 0; k < c1; k++) {
                sum += a[i][k] * b[k][j];
            }
            if (j > 0) printf(" ");
            printf("%d", sum);
        }
        printf("\n");
    }
    return 0;
}
