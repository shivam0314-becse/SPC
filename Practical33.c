/* Evaluate Expressions by Operator Precedence
Write a C program that reads three integers a, b and c and prints the value of each expression below, one per line. Write each expression exactly as shown, without adding parentheses, so that C's operator precedence decides the order of evaluation.

1. a + b * c
2. a + b << c
3. a | b & c
4. a - b >> 1

Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the values of expressions 1 to 4.

Constraints: 0 ≤ b ≤ a ≤ 10; 0 ≤ c ≤ 6

Sample Input

5 3 2

Sample Output

11
32
7
1

Explanation:

1. * is higher than +: 5 + (3 × 2) = 11.
2. + is higher than <<: (5 + 3) << 2 = 8 × 4 = 32.
3. & is higher than |: 5 | (3 & 2) = 5 | 2 = 0101 | 0010 = 0111 = 7.
4. - is higher than >>: (5 − 3) >> 1 = 2 >> 1 = 1.
*/

#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);
    return 0;
}
