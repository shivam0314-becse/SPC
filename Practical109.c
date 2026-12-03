/* Count negative, positive, even and odd
Write a program to find out in a array how many elements are positive, how many are negative, how many are even and how many odd.

Input Format

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.

Output Format

For each input, print the number of positive, negative, even and odd elements in the array in 4 different lines ( positive in 1st line, negative in 2nd line, even in 3rd and odd in 4th line)

Sample Input

-3
10
20
-4
7
1
-2
3
4
5

Sample Output

7
3
5
5
*/

#include <stdio.h>

int main() {
    int a[10], i;
    int pos = 0, neg = 0, even = 0, odd = 0;
    for (i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
        if (a[i] > 0) pos++;
        else if (a[i] < 0) neg++;
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    printf("%d\n%d\n%d\n%d\n", pos, neg, even, odd);
    return 0;
}
