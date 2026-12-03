/* Insert in middle of an array
Complete the function insert which takes four parameters i.e. an array, an integer T, an integer n and another integer pos.

The function must insert the number n at index pos of array a of size T. Your task is only to  just modify the array

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains two integers n and pos separated by space.

Output Format

Print the final array elements separated by space.

Sample Input

4
1 2 3 5
4 3

Sample Output

1 2 3 4 5
*/

#include <stdio.h>

void insert(int a[], int T, int n, int pos) {
    int i;
    for (i = T; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = n;
}

int main() {
    int a[1005], t, i, n, pos;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d %d", &n, &pos);
    insert(a, t, n, pos);
    for (i = 0; i <= t; i++) {
        if (i > 0) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
