// Print an Odd Number Triangle Pattern 
// Write a C program that takes an integer N as input and prints a triangular number pattern using consecutive odd numbers.

// The pattern must follow these rules:

// The pattern contains exactly N rows.
// In the first row, print the first odd number, 1.
// In each subsequent row, print odd numbers starting from 1 up to the number of elements equal to the current row number.
// Print the numbers without spaces between them.
// Each row must appear on a new line.
// For example, if N = 4, the output should be:

// 1
// 13
// 135
// 1357


// 2. Input Format
// A single integer N representing the number of rows to print.

// 3. Output Format
// Print N rows of the odd number triangle pattern. Each row contains consecutive odd numbers starting from 1, without spaces.

// 4. Constraints
// 1 ≤ N ≤ 5


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
                printf("%d",2*j-1);
            }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
