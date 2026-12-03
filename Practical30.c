/* Check Power of Two
Write a C program that reads an integer N and prints Yes if N is a power of two, otherwise No. Use bitwise operators; do not use loops or the pow() function.

Input Format: A single integer N.

Output Format: Print Yes or No.

Constraints: −10^9 ≤ N ≤ 2^30

Sample Input

16

Sample Output

Yes

Explanation: A power of two has exactly one set bit. 16 is 10000 and 15 is 01111, so 16 & 15 = 0. Since 16 > 0 and 16 & 15 is 0, 16 is a power of two.
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    if (n > 0 && (n & (n - 1)) == 0) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    return 0;
}
