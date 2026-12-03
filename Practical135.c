/* Row or Column sum
John likes to play with numbers. He is playing a game where he writes numbers starting 1 till N in multiple rows. Initially, he chooses a number W, and he writes W numbers in each row except probably in the last row where he is done writing till number N. Given the values of N and W along with a Query, your task is to solve that query to win the game. The query will contain a number i and a capital letter 'R' or 'C'. If the letter is 'R', then print the sum of numbers in the i'th row, else if the letter is 'C', then print the sum of numbers in the i'th column.

Note:Rows and columns are numbered in a 1-based index ( as 1,2,3,..), and If the given row or column number does not exist, then return 0 as the sum.

Examples:

N = 5, W = 2

Query = 2 C (i.e. print the sum of all the elements present in 2nd column)

[image]

Answer:6

N = 10, W = 3

Query = 4 R (i.e. print the sum of all the elements present in 4th row)

[image]

Answer:10

Input Format:

First line of input will contain a number T = number of test cases.
For each test case, the first line will contain two numbers N and W.
Another line will contain a number i and letter 'R' or 'C' separated by space, which denotes the given query.

Output Format:

For each test case, print the sum of numbers in the row or column on a new line.

Constraints:

1 <= T <= 100
1 <= N, W <= 10^8
1 <= i <= 10^8

Sample Input

2     // Test Cases
5 2   // N W (test case 1)
2 C   // Query
10 3  // N W (test case 2)
4 R   // Query

Sample Output

6
10
*/

#include <stdio.h>

int main() {
    int t, tc;
    long long n, w, idx;
    char ch;
    scanf("%d", &t);
    for (tc = 0; tc < t; tc++) {
        long long sum = 0;
        scanf("%lld %lld", &n, &w);
        scanf("%lld %c", &idx, &ch);
        if (ch == 'R') {
            long long start = (idx - 1) * w + 1;
            if (start <= n) {
                long long end = idx * w;
                if (end > n) end = n;
                long long count = end - start + 1;
                sum = count * (start + end) / 2;
            }
        } else if (ch == 'C') {
            if (idx <= w && idx <= n) {
                long long count = (n - idx) / w + 1;
                long long last = idx + (count - 1) * w;
                sum = count * (idx + last) / 2;
            }
        }
        printf("%lld\n", sum);
    }
    return 0;
}
