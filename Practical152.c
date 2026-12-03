/* String at end or not
Given two strings, check weather second string occurs at end of first string or not.

Complete the function strAtEnd(str,suffix) which accepts two strings as parameter and return 1 if str2 occurs at end of str1 and 0 otherwise.

Input Format:

The first line of input contains an integer T denoting the no of test cases .
Then T test cases follow. Each test case contains two strings str1, str2.

Output Format:

For each test case, print 0 or 1 in new lines.

Constraints:

1 <= T <= 10
Given two strings can contain any valid ASCII character.

Sample Input

2
CodeQuotient ent
Coding Code

Sample Output

1
0
*/

#include <stdio.h>
#include <string.h>

int strAtEnd(char *str, char *suffix) {
    int n = (int)strlen(str);
    int m = (int)strlen(suffix);
    int i;
    if (m > n) return 0;
    for (i = 0; i < m; i++) {
        if (str[n - m + i] != suffix[i]) return 0;
    }
    return 1;
}

int main() {
    int t, i;
    char s1[1005], s2[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %s", s1, s2);
        printf("%d\n", strAtEnd(s1, s2));
    }
    return 0;
}
