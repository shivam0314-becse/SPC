/* Left Rotate an Array by K Positions
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.
- Third line: an integer K.

Output Format

- A single line with the rotated array, elements separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- 0 ≤ K ≤ 1000
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5
2

Sample Output

3 4 5 1 2

Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.
*/

#include <stdio.h>

int main() {
    int n, k, i, a[105];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &k);
    k = k % n;
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", a[(i + k) % n]);
    }
    printf("\n");
    return 0;
}
