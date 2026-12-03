/* GCD of two numbers
Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.

Sample Input

30
18

Sample Output

6
*/

#include <stdio.h>

int gcd(int i, int j) {
    while (j != 0) {
        int temp = i % j;
        i = j;
        j = temp;
    }
    return i;
}

int main() {
    int i, j;
    scanf("%d", &i);
    scanf("%d", &j);
    printf("%d\n", gcd(i, j));
    return 0;
}
