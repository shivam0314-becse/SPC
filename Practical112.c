/* Delete the specified element in array
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.

Output Format

Print the final array elements separated by space.

Sample Input

4
1 2 3 5
3

Sample Output

1 2 5
*/

#include <stdio.h>

int deleteElement(int a[], int T, int n) {
    int i, j;
    for (i = 0; i < T; i++) {
        if (a[i] == n) {
            for (j = i; j < T - 1; j++) {
                a[j] = a[j + 1];
            }
            return T - 1;
        }
    }
    return T;
}

int main() {
    int a[1005], t, i, n, newSize;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &n);
    newSize = deleteElement(a, t, n);
    for (i = 0; i < newSize; i++) {
        if (i > 0) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");
    return 0;
}
