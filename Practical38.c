/* Swap Two Numbers using XOR
Write a C program that reads two integers a and b and swaps them using the bitwise XOR operator (^). Do not use a third variable or arithmetic operators. Print the values of a and b after swapping.

Input Format: Two space-separated integers a and b.

Output Format: The new values of a and b, separated by a space.

Constraints: −10^6 ≤ a, b ≤ 10^6

Sample Input

5 10

Sample Output

10 5

Explanation: In binary, a = 0101 and b = 1010. After a = a ^ b, a = 1111. Then b = a ^ b = 1111 ^ 1010 = 0101 (5). Finally a = a ^ b = 1111 ^ 0101 = 1010 (10).
*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("%d %d\n", a, b);
    return 0;
}
