/* Counting
Given a set of n students examination marks ( in the range 0 to 100) make a count of the number of students that passed the examination. A pass is awarded for all marks of 50 and above.

Input

First line of input of each test case will contain a number N = number of subjects. Next N lines will contain number n as marks where 0<=n<=100

Output

For each input case, count and print the number of students passed the examination.

Sample Input

5
95
12
67
0
50

Sample Output

3
*/

#include <stdio.h>

int main() {
    int n, i, marks, count = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &marks);
        if (marks >= 50) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
