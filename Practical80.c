/* Print Numbers from N to 1
Problem Description

A student wants to display numbers in reverse order, starting from a given positive integer N down to 1.

Write a C program that reads an integer N and prints all integers from N to 1 using a do-while loop.

Input Format

A single integer N representing the starting number.

Output Format

Print all integers from N to 1, separated by a single space.

Constraints

- 1 ≤ N ≤ 1000

Sample Test Cases

Sample Input 1

5

Sample Output 1

5 4 3 2 1

Sample Input 2

3

Sample Output 2

3 2 1
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    do {
        printf("%d", n);
        if (n > 1) {
            printf(" ");
        }
        n--;
    } while (n >= 1);
    printf("\n");
    return 0;
}
