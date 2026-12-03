/* Sum of Each Row
Problem Statement

Read a matrix with r rows and c columns. Print the sum of the elements of each row.

Input Format: Line 1: r and c. Next r lines: c integers each.

Output Format: r lines, each as Row <number>: <sum>, with rows numbered from 1.

Constraints: 1 ≤ r, c ≤ 10; -1000 ≤ a[i][j] ≤ 1000

Sample Input

2 3
1 2 3
4 5 6

Sample Output

Row 1: 6
Row 2: 15
*/

#include <stdio.h>

int main() {
    int r, c, i, j, a[10][10];
    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++) {
        int sum = 0;
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
        printf("Row %d: %d\n", i + 1, sum);
    }
    return 0;
}
