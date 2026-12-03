// Print a Continuous Number Triangle Pattern bookmark_border
// Write a C program that accepts an integer N and prints a triangular number pattern using consecutive natural numbers starting from 1.

// The pattern must follow these rules:

// The pattern contains exactly N rows.
// The first row contains one number, the second row contains two numbers, the third row contains three numbers, and so on.
// Numbers must be printed in increasing order, continuing from the previous row.
// Numbers must be printed without spaces between them.
// Each row must appear on a new line.
// For example, if N = 4, the output should be:

// 1
// 23
// 456
// 78910
// 2. Input Format
// A single integer N, representing the number of rows.

// 3. Output Format
// Print N rows of a continuous number triangle pattern.

// 4. Constraints
// 1 ≤ N ≤ 20

// 5. Sample Input and Output
// Sample Test Case 1

// Input:

// 3
// Output:

// 1
// 23
// 456


#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    int N=1;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d",N);
            N++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
