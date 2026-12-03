// Palindrome Number Using while Loop bookmark_border
// Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 

// Input Format:

// A single non-negative integer n.

 

// Output Format:

// Print three lines:

// Reverse = <reversed number>

// Digits = <count>

// <Palindrome or Not Palindrome>

 

// Constraints:

// 0 <= n <= 10^9

 

// Sample Input:

// 12321

 

// Sample Output:

// Reverse = 12321

// Digits = 5



#include <stdio.h>

int main()
{
    int n, original, reverse = 0, digits = 0, remainder;

    scanf("%d", &n);

    original = n;

    while (n > 0)
    {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        digits++;
        n = n / 10;
    }

    // Handle the number 0
    if (original == 0)
        digits = 1;

    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", digits);

    if (original == reverse)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}

// Palindrome
