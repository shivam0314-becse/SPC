/* Greatest common divisor using recursion
Write a recursive function gcd that accepts two positive non-zero integer parameters i and jand returnsthegreatest common divisor of these numbers.

Sample Input

2 // Test Cases
30 18  // i j (testcase 1)
11 17  // i j (testcase 2)﻿

Sample Output

6
1

Constraints:. Solve the problem recursively.
*/

#include <stdio.h>

int gcd(int i, int j) {
    if (j == 0) return i;
    return gcd(j, i % j);
}

int main() {
    int t, k, i, j;
    scanf("%d", &t);
    for (k = 0; k < t; k++) {
        scanf("%d %d", &i, &j);
        printf("%d\n", gcd(i, j));
    }
    return 0;
}
