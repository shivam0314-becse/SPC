/* Even or Odd using Bitwise AND
Write a C program that reads an integer N and prints whether it is Even or Odd. You must use the bitwise AND operator (&). Do not use the % operator.

Input Format: A single integer N.

Output Format: Print Even or Odd.

Constraints: −10^9 ≤ N ≤ 2 × 10^9

Sample Input

7

Sample Output

Odd

Explanation: 7 in binary is 0111. The last bit (LSB) is 1, so 7 & 1 = 1 and the number is odd. An even number always has 0 as its last bit.
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    if ((n & 1) == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }
    return 0;
}
