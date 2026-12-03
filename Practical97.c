/* Check number is armstrong or not using functions
An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

void isArmstrong( int n );

isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.

Output Format

Print yes or no depending on the number.

Sample Input

4

Sample Output

yes
*/

#include <stdio.h>

void isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0;
    if (n == 0) {
        digits = 1;
    } else {
        while (temp > 0) {
            digits++;
            temp /= 10;
        }
    }
    temp = n;
    while (temp > 0) {
        int d = temp % 10, p = 1, i;
        for (i = 0; i < digits; i++) {
            p *= d;
        }
        sum += p;
        temp /= 10;
    }
    if (sum == n) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
}

int main() {
    int n;
    scanf("%d", &n);
    isArmstrong(n);
    return 0;
}
