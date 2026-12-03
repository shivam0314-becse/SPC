/* Left rotate an array
Given an array of integers and an integer R. Your task is to rotate the array to the left(clockwise) R times.

Complete the function rotateArray() that accepts the array and the integer R and rotates the array R times.

Input Format

The first line of input contains an integer N, denoting the size of the array
The second line contains N spaced integers, that denotes the elements of the array.
The third line contains an integer R, denoting how much times we have to rotate the array

Output Format

Print the elements of array separated by a single space.

Constraints:

1 <= N <= 10^5
-(10^9) <= arr[i] <= 10^9
0 <= R <= N-1

Sample Input

10  // N
1 2 3 4 5 6 7 8 9 0 // arr[]
2  // R

Sample Output

3 4 5 6 7 8 9 0 1 2

Explanation:

Initially arr[] = {1,2,3,4,5,6,7,8,9,0}
After 1 rotation arr[] = {2,3,4,5,6,7,8,9,0,1}
After 2 rotations arr[] = {3,4,5,6,7,8,9,0,1,2}
*/

#include <stdio.h>
#include <stdlib.h>

void reversePart(int arr[], int l, int r) {
    int temp;
    while (l < r) {
        temp = arr[l];
        arr[l] = arr[r];
        arr[r] = temp;
        l++;
        r--;
    }
}

void rotateArray(int arr[], int n, int r) {
    if (n <= 0) return;
    r = r % n;
    if (r == 0) return;
    reversePart(arr, 0, r - 1);
    reversePart(arr, r, n - 1);
    reversePart(arr, 0, n - 1);
}

int main() {
    int n, r, i;
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &r);
    rotateArray(arr, n, r);
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}
