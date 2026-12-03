/* Transpose of a Matrix
Problem statement

Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print the C × R transpose. Each row on a new line, elements separated by a single space.

Constraints

- 1 ≤ R, C ≤ 10
- -1000 ≤ element ≤ 1000

Sample input

2 3
1 2 3
4 5 6

Sample output

1 4
2 5
3 6

Explanation

Row 1 of the original (1 2 3) becomes column 1 of the transpose, and row 2 (4 5 6) becomes column 2.
*/

#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10];
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (j = 0; j < c; j++) {
        for (i = 0; i < r; i++) {
            if (i > 0) printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
