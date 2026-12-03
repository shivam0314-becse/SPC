/* Maximum Frequency in a sequence
Given a list of integers, find out the number that has the highest frequency. If there are more than one such numbers, output the smaller one.

Input:

First line of input will contain an integer T = number of test cases.
Each test case will contain two lines:
First line will contain an integer N = number of elements in the sequence.
Next line will contain N space separated integers of sequence A.

Output:

For each test case, print on a single line, the smallest number with highest frequency in the sequence.

Constraints

1 <= T <= 100
1 <= N <= 10^5
0 <= A[i] <= 1000

Sample Input

3  // No. of test cases
7
2 4 5 2 3 2 4
6
1 2 1 1 2 1
10
1 1 1 1 1 1 1 1 1 1

Sample Output

2
1
1
*/

#include <stdio.h>

int main() {
    int t, tc, n, i, x;
    scanf("%d", &t);
    for (tc = 0; tc < t; tc++) {
        int freq[1001] = {0};
        int bestNum = 0, bestFreq = -1;
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%d", &x);
            if (x >= 0 && x <= 1000) {
                freq[x]++;
            }
        }
        for (i = 0; i <= 1000; i++) {
            if (freq[i] > bestFreq) {
                bestFreq = freq[i];
                bestNum = i;
            }
        }
        printf("%d\n", bestNum);
    }
    return 0;
}
