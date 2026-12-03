/* Multiplication table of a number using function
Complete the function table (n,m) to calculate the multiplication table of the number n up to m.

For example , when n = 2 and m = 5 the function will print

2
4
6
8
10

Input Format

table( int n, int m) will receive two integers (n and m) as input where n is the number whose table is to calculate and m is the limit. n >=1 and m >=1

Output Format

Print the multiplication table of the number. One value per line.

Sample Input

2 5

Sample Output

2
4
6
8
10
*/

#include <stdio.h>

void table(int n, int m) {
    int i;
    for (i = 1; i <= m; i++) {
        printf("%d\n", n * i);
    }
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    table(n, m);
    return 0;
}
