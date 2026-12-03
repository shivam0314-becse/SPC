/* String is subsequence or not
Given two strings, find whether second string is subsequence of first string. A subsequence of a string is defined as a string that can be obtained by deleting any number of characters from the original string.

Complete the function strSubsequence(str1, str2) that accepts two strings as parameters and print YES if str2 is a subsequence of str1 and NO otherwise.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow.
Each test case contains a single line of input which contains two strings str1, str2 seperated by a space.

Output Format

For each test case, print YES or NO in new lines.

Constraints

1 <= T <= 10
Given strings consist of uppercase and lowercase English letters.

Sample Input

3
CodeQuotient CQ
CodeQuotient QC
Hello Hi

Sample Output

YES
NO
NO
*/

#include <stdio.h>

void strSubsequence(char *str1, char *str2) {
    int i = 0, j = 0;
    while (str1[i] != '\0' && str2[j] != '\0') {
        if (str1[i] == str2[j]) j++;
        i++;
    }
    if (str2[j] == '\0') {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
}

int main() {
    int t, i;
    char s1[1005], s2[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %s", s1, s2);
        strSubsequence(s1, s2);
    }
    return 0;
}
