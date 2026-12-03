// Right-Angled Star Triangle
// Problem statement
// Write a C program that reads an integer N and prints a right-angled triangle using stars (*).

// The first row must contain one star. Each subsequent row must contain one more star than the previous row. The last row must contain N stars.

// Sample input
// 5


// Sample output
// *
// **
// ***
// ****
// *****


#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
