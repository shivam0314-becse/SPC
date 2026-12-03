/* Print all odd numbers between a and b using functions
Given 2 numbers a and b, you need to write a function which will print all odd numbers between these two given numbers (inclusive).

Input Format

First line contains two integers a and b.

Output Format

Print the odd numbers separated by space.

Sample Input:

2 10

Sample Output:

3 5 7 9
*/

#include <stdio.h>

void printOdd(int a, int b) {
    int i, first = 1;
    for (i = a; i <= b; i++) {
        if (i % 2 != 0) {
            if (!first) printf(" ");
            printf("%d", i);
            first = 0;
        }
    }
    printf("\n");
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printOdd(a, b);
    return 0;
}
