/* Check if strings are rotations or not
Given two strings, find whether both are rotations of each other or not. For example,

Given str1 = abacd and str2 = acdab, we can get str1 by rotating str2 and,

Given str1 = coder and str2 = cored, we can not get str1 by rotating str2.

Input Format

The first line of input contains an integer T denoting the no of test cases. Then T test cases follow. Each test case contains two strings str1 and str2.

Output Format

For each test case, print YES or NO in new lines.

Sample Input

2  // Test Cases
abacd  // testcase 1
acdab
coder  // testcase 2
cored

Sample Output

YES
NO
*/

#include <stdio.h>
#include <string.h>

int main() {
    int t, i;
    char s1[1005], s2[1005], dbl[2010];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s", s1);
        scanf("%s", s2);
        if (strlen(s1) != strlen(s2)) {
            printf("NO\n");
        } else {
            strcpy(dbl, s1);
            strcat(dbl, s1);
            if (strstr(dbl, s2) != NULL) {
                printf("YES\n");
            } else {
                printf("NO\n");
            }
        }
    }
    return 0;
}
