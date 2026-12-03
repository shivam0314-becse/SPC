/* Implement strstr function
Implement the strstr() function from string library as your own function. The function will take two strings as arguments and return the first occurrence of second string in first string if found and -1 otherwise.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1 and sub.
Function int strstrCode(char *str1, char *sub) will take two parameters and find sub in str1. If found it returns the index of starting character in str1 and -1 otherwise.

Output Format

For each test case, print the index of first occurrence of sub in str1 if found and -1 otherwise in new lines.

Constraints

1 <= T <= 10
Given strings consist of uppercase and lowercase English letters.

Sample Input

2
CodeQuotient CQ
CodeQuotient Qu

Sample Output

-1
4
*/

#include <stdio.h>
#include <string.h>

int strstrCode(char *str1, char *sub) {
    int n = (int)strlen(str1);
    int m = (int)strlen(sub);
    int i, j;
    if (m == 0) return 0;
    for (i = 0; i <= n - m; i++) {
        for (j = 0; j < m; j++) {
            if (str1[i + j] != sub[j]) break;
        }
        if (j == m) return i;
    }
    return -1;
}

int main() {
    int t, i;
    char s1[1005], sub[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %s", s1, sub);
        printf("%d\n", strstrCode(s1, sub));
    }
    return 0;
}
