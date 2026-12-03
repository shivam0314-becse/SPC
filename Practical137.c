/* Rotate a 2-D array by 90 degrees
Given a two dimensional N*N array, print the output if the array is rotated by 90 degrees in clockwise direction.

Input Format

First line of input will contain a number T = no. of test cases.
Each test case will contain one line with number N (N*N is the size of the array). Next N lines will each contain N integers separated by space.

Output Format

For each test-case, print the array rotated clockwise by 90 degrees. Each row of an array should be printed as m elements separated by exactly one space.
There should be no space after last element in each row. Print an extra line after output for each test case.

Constraints

1 <= T <= 10
1 <= N <= 50
0 <= arr[i][j] <= 100

Sample Input

3  // Test Cases
3    // N (testcase 1)
1 2 3
4 5 6
7 8 9
2    // N (testcase 2)
2 4
1 3
1    // N (testcase 3)
14

Sample Output

7 4 1
8 5 2
9 6 3

1 2
3 4

14
*/

#include <stdio.h>

int main() {
    int t, tc, n, i, j, a[50][50];
    scanf("%d", &t);
    for (tc = 0; tc < t; tc++) {
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                scanf("%d", &a[i][j]);
            }
        }
        for (j = 0; j < n; j++) {
            for (i = n - 1; i >= 0; i--) {
                if (i < n - 1) printf(" ");
                printf("%d", a[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}
