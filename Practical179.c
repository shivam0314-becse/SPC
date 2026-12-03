/* Pythagorean Triplet Counter
Three positive integers (a, b, c) form a Pythagorean triplet if a < b < c and a² + b² = c². For example, (3, 4, 5) is a Pythagorean triplet because 9 + 16 = 25.

Given an integer N, count how many Pythagorean triplets exist in which all three numbers are less than or equal to N. Each triplet must be counted only once.

Input Format

A single integer N.

Output Format

Print a single integer, the number of Pythagorean triplets (a, b, c) with 1 ≤ a < b < c ≤ N.

Constraints

1 ≤ N ≤ 300

Sample Input

10

Sample Output

2

Explanation

With all numbers up to 10, only two triplets satisfy the condition: (3, 4, 5) because 9 + 16 = 25, and (6, 8, 10) because 36 + 64 = 100. The triplet (4, 3, 5) is the same as (3, 4, 5) and is not counted again, since a must be smaller than b.
*/

#include <stdio.h>

int main() {
    int n, a, b, c, count = 0;
    scanf("%d", &n);
    for (a = 1; a <= n; a++) {
        for (b = a + 1; b <= n; b++) {
            for (c = b + 1; c <= n; c++) {
                if (a * a + b * b == c * c) {
                    count++;
                }
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
