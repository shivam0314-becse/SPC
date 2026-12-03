/* Spirally traversing a matrix
Traversing an array is an elementary operation on an array, in which each element will be processed for some operation. Printing elements is one example operation.

Complete the function printSpiral()given in the editor, which accepts a two dimensional array and prints the array in spiral form rotating clockwise.

Input Format

Each test-case will begin with two number m and n where m = no. of rows and n = no. of columns.
m rows will follow with n integers in each row separated by a space.

Constraints

1<=m<=50 and 1<=n<=50.

Output Format

For each test case, print the elements of 2-d array in spiral form starting from index (0,0) or upper-left corner in clockwise direction.

Sample Input 1

3 3
4 5 6
7 8 9
10 11 12

Sample Output 1

4
5
6
9
12
11
10
7
8

Sample Input 2

3 4
4 3 2 1
5 7 8 11
2 4 6 8

Sample Output 2

4
3
2
1
11
8
6
4
2
5
7
8
*/

#include <stdio.h>

void printSpiral(int a[50][50], int m, int n) {
    int top = 0, bottom = m - 1, left = 0, right = n - 1;
    int i;
    while (top <= bottom && left <= right) {
        for (i = left; i <= right; i++) printf("%d\n", a[top][i]);
        top++;
        for (i = top; i <= bottom; i++) printf("%d\n", a[i][right]);
        right--;
        if (top <= bottom) {
            for (i = right; i >= left; i--) printf("%d\n", a[bottom][i]);
            bottom--;
        }
        if (left <= right) {
            for (i = bottom; i >= top; i--) printf("%d\n", a[i][left]);
            left++;
        }
    }
}

int main() {
    int m, n, i, j, a[50][50];
    scanf("%d %d", &m, &n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printSpiral(a, m, n);
    return 0;
}
