/* Copy elements of an Array
Write a program to copy the elements of an array a to the another array b in reverse order.

Input

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.

Output

For each test case print the elements of the new array.

Sample Input

3
10
20
4
7
1
2
3
4
5

Sample Output

5
4
3
2
1
7
4
20
10
3
*/

#include <stdio.h>

int main() {
    int a[10], b[10], i;
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 10; i++) {
        b[i] = a[9 - i];
    }
    for (i = 0; i < 10; i++) {
        printf("%d\n", b[i]);
    }
    return 0;
}
