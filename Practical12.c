// Symmetric Palindromic Number Pyramid 
// Problem Statement
// A programmer is designing a number pyramid for a mathematical visualization system. The pyramid must display numbers in a symmetrical palindromic arrangement.

// Write a C program that accepts an integer N and generates a pyramid containing N rows.

// The following rules must be followed:

// The ith row starts with the number i and decreases to 1.
// After reaching 1, the numbers increase from 2 to i.
// Each row must contain exactly N - i leading spaces.
// The pattern must be symmetrical, with no spaces between numbers.
// Input Format
// A single positive integer N representing the number of rows.

// Output Format
// Print N rows of the palindromic number pyramid.

// Constraints
// 1 ≤ N ≤ 9

// Sample Test Case 1
// Input

// 5
// Output

//     1
//    212
//   32123
//  4321234
// 543212345



#include <stdio.h>

int main()
{
    int N, i, j;

    scanf("%d", &N);

    for (i = 1; i <= N; i++)
    {
       
        for (j = 1; j <= N - i; j++)
        {
            printf(" ");
        }

        for (j = i; j >= 1; j--)
        {
            printf("%d", j);
        }

      
        for (j = 2; j <= i; j++)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
