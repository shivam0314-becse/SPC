/* Count Set Bits
Write a C program that reads a non-negative integer N and prints the number of set bits (1s) in its binary form. Use bitwise operators; do not convert the number to a string.

Input Format: A single non-negative integer N.

Output Format: A single integer, the count of set bits.

Constraints: 0 ≤ N ≤ 10^9

Sample Input

13

Sample Output

3

Explanation: 13 in binary is 1101, which has three 1s. Each step of n = n & (n − 1) removes the lowest set bit: 1101 → 1100 → 1000 → 0000, taking 3 steps.
*/

#include <stdio.h>

int main() {
    int n, count = 0;
    scanf("%d", &n);
    while (n > 0) {
        n = n & (n - 1);
        count++;
    }
    printf("%d\n", count);
    return 0;
}
