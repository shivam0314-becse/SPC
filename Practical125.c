/* Reverse elements of an array
Given an array of 10 integers , the task is to reverse the array. Complete the function reverseArray() that accepts an integer array of 10 elements and reverse it.

Input Format

Input consists of 10 lines , in each line contains an integer

Output Format

Print the array elements each in new line

Reverse the elements of the a[] move the value of a[0] to a[n-1], a[1] to a[n-2] and so on. Don’t print anything on the screen just update the values in the array.

Sample Input

1
2
3
4
5
6
7
8
9
10

Sample Output

10
9
8
7
6
5
4
3
2
1
*/

#include <stdio.h>

void reverseArray(int a[], int n) {
    int i, temp;
    for (i = 0; i < n / 2; i++) {
        temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }
}

int main() {
    int a[10], i;
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    reverseArray(a, 10);
    for (i = 0; i < 10; i++) {
        printf("%d\n", a[i]);
    }
    return 0;
}
