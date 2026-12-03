// Digital Root Using do-while Loop 
// The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

 

// Input Format:

// A single non-negative integer n.

 

// Output Format:

// Print two lines:

// Digital Root = <value>

// Rounds = <count>

 

// Constraints:

// 0 <= n <= 10^18

 

// Sample Input:

// 9875

 

// Sample Output:

// Digital Root = 2

// Rounds = 3



#include <stdio.h>
int main() {
    long long n;
    int sum, rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        do {
            sum += n % 10;
            n /= 10;
        } while (n > 0);
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
 
