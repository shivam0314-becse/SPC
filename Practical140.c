/* Return multiple values from array
In C you can pass parameters to a function either by value or by reference. Changes made to variables passed by reference persists after the function. Hence you can pass any number of parameters as reference, which you want to return from function.

Complete the function given below which takes several parameters and store the minimum, maximum & sum of array in passed pointer variables, so that it can be used in main function.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the minimum, maximum and sum of array elements separated by space.

Sample Input

5
1 3 5 7 9

Sample Output

1 9 25
*/

#include <stdio.h>

void arrayStats(int *a, int size, int *minVal, int *maxVal, int *sumVal) {
    int i;
    *minVal = a[0];
    *maxVal = a[0];
    *sumVal = 0;
    for (i = 0; i < size; i++) {
        if (a[i] < *minVal) *minVal = a[i];
        if (a[i] > *maxVal) *maxVal = a[i];
        *sumVal += a[i];
    }
}

int main() {
    int a[1005], t, i, mn, mx, sm;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }
    arrayStats(a, t, &mn, &mx, &sm);
    printf("%d %d %d\n", mn, mx, sm);
    return 0;
}
