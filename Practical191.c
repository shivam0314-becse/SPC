/* Spiral Traversal of a Matrix
Problem statement

Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed once.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print all R × C elements in spiral order on a single line, separated by a single space.

Constraints

- 1 ≤ R, C ≤ 10
- -1000 ≤ element ≤ 1000

Sample input

3 3
1 2 3
4 5 6
7 8 9

Sample output

1 2 3 6 9 8 7 4 5

Explanation

Top row 1 2 3, right column 6 9, bottom row 8 7, left column 4, then the centre 5.
*/

#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10];
    int top, bottom, left, right, first = 1;
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    top = 0; bottom = r - 1; left = 0; right = c - 1;
    while (top <= bottom && left <= right) {
        for (i = left; i <= right; i++) {
            if (!first) printf(" ");
            printf("%d", a[top][i]);
            first = 0;
        }
        top++;
        for (i = top; i <= bottom; i++) {
            if (!first) printf(" ");
            printf("%d", a[i][right]);
            first = 0;
        }
        right--;
        if (top <= bottom) {
            for (i = right; i >= left; i--) {
                if (!first) printf(" ");
                printf("%d", a[bottom][i]);
                first = 0;
            }
            bottom--;
        }
        if (left <= right) {
            for (i = bottom; i >= top; i--) {
                if (!first) printf(" ");
                printf("%d", a[i][left]);
                first = 0;
            }
            left++;
        }
    }
    printf("\n");
    return 0;
}
