/*
Question 15: Write a program to print the following patterns:

a) *
   **
   ***
   ****
   *****
   ******

b)      *
       **
      ***
     ****
    *****
   ******
*/
#include <stdio.h>

int main(void)
{
    int i, j, rows = 6;

    printf("Pattern (a):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }

    return 0;
}
