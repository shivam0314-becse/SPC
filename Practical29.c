/* 8-bit Binary using Shift Operators
Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary representation, including leading zeros. Use the right shift (>>) and bitwise AND (&) operators.

Input Format: A single integer N.

Output Format: Exactly 8 characters, each 0 or 1, from the most significant bit to the least significant bit.

Constraints: 0 ≤ N ≤ 255

Sample Input

13

Sample Output

00001101

Explanation: For each bit position i from 7 down to 0, (N >> i) & 1 gives that bit. 13 = 8 + 4 + 1, so bits 3, 2 and 0 are 1 and the rest are 0, giving 00001101.
*/

#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    for (i = 7; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }
    printf("\n");
    return 0;
}
