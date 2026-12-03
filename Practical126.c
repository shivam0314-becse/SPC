/* smallestinArray()
Given an array of integers, the task is to find out the minimum element in the array.

Complete the function smallestInArray()that accepts an integer array and returns the minimum element of the array.

Input Format

The first line of input contains an integer N, that denotes the size of array
The next N lines contains an integer, the array elements

Output Format

Print the minimum element of array

Sample Input 1

5
3
10
20
4
7

Sample Output 1

3

Sample Input 2

4
20
10
20
4

Sample Output 2

4
*/

#include <stdio.h>

int smallestInArray(int a[], int n) {
    int i, min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < min) min = a[i];
    }
    return min;
}

int main() {
    int a[1005], n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("%d\n", smallestInArray(a, n));
    return 0;
}
