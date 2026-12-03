// Right-Angled Number Triangle 
// Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.

 

// Input Format:

// A single integer N.

 

// Output Format:

// Print N lines forming the triangle (no trailing spaces), followed by one line:

// Total = <count of numbers printed>

 

// Constraints:

// 1 <= N <= 20

 

// Sample Input:

// 4

 

// Sample Output:

// 1

// 1 2

// 1 2 3

// 1 2 3 4


#include <stdio.h>
int main() {
    int n, count = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            count++;
            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("Total = %d\n", count);
    return 0;
}
// Total = 10
