/* Removal of Duplicates from a Sorted Array
Write a function removeDuplicates() which receives a array as input and remove the duplicate elements from the array. After the function call, the array will contain a set of unique elements..

Suppose the array contains the following values:

{7, 7, 18, 18, 18, 18, 21, 39, 39, 42, 42, 42}

After a call to removeDuplicates(arr, size); , the array should store the following values:

{7, 18, 21, 39, 42}

If the array is empty or does not contain any duplicate values, calling your function should have no effect.

Input Format

First line contains the number of elements in array N.
and N integers will follow in next N lines.

Output Format

Print the non-duplicate elements of array.

Constraints

  1 <= N <= 10^5
 -(10^9) <= arr[i] <= 10^9

Sample Input

5  // No. of elements
1
1
2
3
3

Sample Output

1
2
3
*/

#include <stdio.h>
#include <stdlib.h>

int removeDuplicates(int arr[], int size) {
    int i, j = 0;
    if (size <= 0) return 0;
    for (i = 1; i < size; i++) {
        if (arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }
    return j + 1;
}

int main() {
    int n, i, newSize;
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    newSize = removeDuplicates(arr, n);
    for (i = 0; i < newSize; i++) {
        printf("%d\n", arr[i]);
    }
    free(arr);
    return 0;
}
