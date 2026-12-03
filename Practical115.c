/* Move the elements
Write a function moveElements which receives an array of n elements (both positive and negative) as input and shift all the negative elements to the right side of the array while maintaining the original order of the positive and negative elements.

Note:consider 0 as a positive element.

Suppose the array contains the following values:

-6 7 13 10 -8 15 5 -9 2 -1

After a call to moveElements(arr, n);the array should store the following values:

7 13 10 15 5 2 -6 -8 -9 -1

Sample Input

10
-6 7 13 10 -8 15 5 -9 2 -1

Sample Output

7
13
10
15
5
2
-6
﻿-8
-9
﻿-1

Constraints : Don't use second array.
*/

#include <stdio.h>

void moveElements(int arr[], int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            int val = arr[i];
            j = i - 1;
            while (j >= 0 && arr[j] < 0) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = val;
        }
    }
}

int main() {
    int arr[1005], n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    moveElements(arr, n);
    for (i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }
    return 0;
}
