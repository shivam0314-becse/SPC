/* Find Number of digits in a number using function
Write a function to print the number of digits in a given number.

Input Format

First line contains a number n.

Output Format

Print the total number of digits in n.

Sample Input:

756

Sample Output:

3
*/

#include <stdio.h>

void countDigits(int n) {
    int count = 0;
    if (n == 0) {
        count = 1;
    } else {
        if (n < 0) n = -n;
        while (n > 0) {
            count++;
            n /= 10;
        }
    }
    printf("%d\n", count);
}

int main() {
    int n;
    scanf("%d", &n);
    countDigits(n);
    return 0;
}
