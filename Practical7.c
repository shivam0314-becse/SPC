// Print an Alternating Binary Triangle Pattern bookmark_border
// Write a C program that accepts an integer N and prints a triangular binary pattern using alternating 0s and 1s.

// The pattern must follow these rules:

// The pattern contains exactly N rows.
// The first row contains one digit, the second row contains two digits, and so on.
// Odd-numbered rows must start with 1.
// Even-numbered rows must start with 0.
// Within each row, digits must alternate between 0 and 1.
// Print digits without spaces, with each row on a new line.
// For example, if N = 5, the output should be:

// 1
// 01
// 101
// 0101
// 10101
// 2. Input Format
// A single integer N, representing the number of rows.

// 3. Output Format
// Print N rows of an alternating binary triangle pattern.

// 4. Constraints
// 1 ≤ N ≤ 20

// 5. Sample Input and Output
// Sample Test Case 1

// Input:

// 3
// Output:

// 1
// 01
// 101  



#include <stdio.h>

int main()
{
    int N, i, j;

    scanf("%d", &N);

    for (i = 1; i <= N; i++)
    {
        for (j = 1; j <= i; j++)
        {
            if ((i + j) % 2 == 0)
                printf("1");
            else
                printf("0");
        }
        printf("\n");
    }

    return 0;
}
