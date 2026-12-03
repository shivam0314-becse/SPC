/* Second Maximum in an Array
Write a program to find the 2nd maximum element in an array.

Note:Print 0, if all the values are same.

InputFormat:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.

Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000

OutputFormat:

For each test case, print the 2nd maximum element in the list.

Sample Input 1

5
30 210 100 40 70

Sample Output 1

100

Sample Input 2

5
40 -20 50 40 10

Sample Output 2

40
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int max1, max2, found = 0;
    scanf("%d", &n);
    int *a = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    max1 = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max1) max1 = a[i];
    }
    max2 = -2000;
    for (i = 0; i < n; i++) {
        if (a[i] < max1) {
            if (!found || a[i] > max2) {
                max2 = a[i];
                found = 1;
            }
        }
    }
    if (found) {
        printf("%d\n", max2);
    } else {
        printf("0\n");
    }
    free(a);
    return 0;
}
