/* Swap Two Numbers Using a Third Variable
Write a C program that takes two integers as input and swaps their values using a third (temporary) variable. Print the values before and after swapping.
*/

#include <stdio.h>

int main() {
    int a, b, temp;
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
