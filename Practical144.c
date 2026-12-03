/* Merge two Arrays
Write a function mergeArrays which should merge two sorted arrays to create one single sorted array.

Complete the function**int* mergeArrays(int a[], int b[] , int asize, int bsize)** below which takes pointers to the first element of the two sorted arrays & the size of the arrays andreturn the base address of the final sorted array.

Sample Input

4				// Size of 1st array
1 2 3 6		// Elements of 1st array
3				// Size of 2nd array
4 5 7			// Elements of 2nd array

Sample Output

1
2
3
4
5
6
7
*/

#include <stdio.h>
#include <stdlib.h>

int *mergeArrays(int a[], int b[], int asize, int bsize) {
    int *res = (int *)malloc((asize + bsize) * sizeof(int));
    int i = 0, j = 0, k = 0;
    while (i < asize && j < bsize) {
        if (a[i] <= b[j]) res[k++] = a[i++];
        else res[k++] = b[j++];
    }
    while (i < asize) res[k++] = a[i++];
    while (j < bsize) res[k++] = b[j++];
    return res;
}

int main() {
    int asize, bsize, i;
    scanf("%d", &asize);
    int *a = (int *)malloc(asize * sizeof(int));
    for (i = 0; i < asize; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &bsize);
    int *b = (int *)malloc(bsize * sizeof(int));
    for (i = 0; i < bsize; i++) {
        scanf("%d", &b[i]);
    }
    int *merged = mergeArrays(a, b, asize, bsize);
    for (i = 0; i < asize + bsize; i++) {
        printf("%d\n", merged[i]);
    }
    free(a);
    free(b);
    free(merged);
    return 0;
}
