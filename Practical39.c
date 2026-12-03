/* Swap Two Numbers Without a Third Variable
Read two integers a and b. Swap their values using only the arithmetic operators + and - (do not use a third variable). Print the values before and after swapping.

Input Format:

A single line containing two space-separated integers a and b.

Output Format:

Print two lines:

Before: a = <a>, b = <b>

After: a = <a>, b = <b>

Constraints:

-10^6 <= a, b <= 10^6

Sample Input:

5 9

Sample Output:

Before: a = 5, b = 9

After: a = 9, b = 5

Explanation:

a = 5 + 9 = 14, then b = 14 - 9 = 5, then a = 14 - 5 = 9. The values are now swapped: a = 9 and b = 5.
*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Before: a = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After: a = %d, b = %d\n", a, b);
    return 0;
}
