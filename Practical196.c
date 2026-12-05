/*
Question 5: Write a program to demonstrate different data types and
type modifiers. Print sizes using sizeof() and perform sample
arithmetic operations.
*/
#include <stdio.h>

int main(void)
{
    int number = 10;
    short int smallNumber = 5;
    long int largeNumber = 100000L;
    unsigned int positiveNumber = 20U;
    float price = 12.5f;
    double value = 25.75;
    char letter = 'C';

    printf("int: %d, size = %zu bytes\n", number, sizeof(number));
    printf("short int: %hd, size = %zu bytes\n", smallNumber, sizeof(smallNumber));
    printf("long int: %ld, size = %zu bytes\n", largeNumber, sizeof(largeNumber));
    printf("unsigned int: %u, size = %zu bytes\n", positiveNumber, sizeof(positiveNumber));
    printf("float: %.2f, size = %zu bytes\n", price, sizeof(price));
    printf("double: %.2lf, size = %zu bytes\n", value, sizeof(value));
    printf("char: %c, size = %zu byte\n", letter, sizeof(letter));

    printf("number + smallNumber = %d\n", number + smallNumber);
    return 0;
}
