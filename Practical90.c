/* Find power of a number using functions
Write a function power, which will take two integers (int num, int pow) as argument and return the num raised to the power pow.

- if pow is negative then return -1.
- if pow is 0 then return 1.

Input Format

First line contains two integers.

Output Format

Print the power of the number.

Sample Input

2 3

Sample Output

8
*/

#include <stdio.h>

int power(int num, int p) {
    int i, res = 1;
    if (p < 0) return -1;
    if (p == 0) return 1;
    for (i = 0; i < p; i++) {
        res *= num;
    }
    return res;
}

int main() {
    int num, p;
    scanf("%d %d", &num, &p);
    printf("%d\n", power(num, p));
    return 0;
}
