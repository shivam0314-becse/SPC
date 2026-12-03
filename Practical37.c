/* Set, Clear and Toggle the Kth Bit
Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.

Input Format: Two space-separated integers N and K.

Output Format: Three lines: Set: X, Clear: Y and Toggle: Z.

Constraints: 0 ≤ N ≤ 10^9; 0 ≤ K ≤ 30

Sample Input

10 2

Sample Output

Set: 14
Clear: 10
Toggle: 14

Explanation: 10 is 1010 and the mask 1 << 2 is 0100. Set: 1010 | 0100 = 1110 (14). Clear: 1010 & ~0100 = 1010 (10), since bit 2 was already 0. Toggle: 1010 ^ 0100 = 1110 (14).
*/

#include <stdio.h>

int main() {
    int n, k, mask;
    scanf("%d %d", &n, &k);
    mask = 1 << k;
    printf("Set: %d\n", n | mask);
    printf("Clear: %d\n", n & ~mask);
    printf("Toggle: %d\n", n ^ mask);
    return 0;
}
