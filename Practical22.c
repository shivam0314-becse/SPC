// Opposite Signs and XOR Swap 
// Read two integers a and b.

// 1. Check whether they have opposite signs using the bitwise XOR operator: (a ^ b) < 0 is true only when exactly one of them is negative.

// 2. Swap the two numbers using XOR (a = a ^ b; b = a ^ b; a = a ^ b) and print them.

 

// Input Format:

// A single line containing two space-separated integers a and b.

 

// Output Format:

// Print two lines:

// <Opposite Signs or Same Signs>

// After Swap: a = <a>, b = <b>

 

// Constraints:

// -10^9 <= a, b <= 10^9

 

// Sample Input:

// -7 12

 

// Sample Output:

// Opposite Signs

// After Swap: a = 12, b = -7 




#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    // Check opposite signs using XOR
    if ((a ^ b) < 0)
        printf("Opposite Signs\n");
    else
        printf("Same Signs\n");

    // Swap using XOR
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swap: a = %d, b = %d\n", a, b);

    return 0;
}
