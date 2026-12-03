/* String is palindrome or not
Given a string, you need to test if it is palindrome or not. If the string is palindrome print “YES”, otherwise print “NO”.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.
Function void isPalindrome(char *str) will take the string as parameter and print YES or NO according to palindrome or not.

Output Format

For each test case, print YES or NO in new lines.

Constraints

1 <= T <= 10
Given string consists of uppercase and lowercase English letters.

Sample Input

2
Coding
cooc

Sample Output

NO
YES
*/

#include <stdio.h>
#include <string.h>

void isPalindrome(char *str) {
    int l = 0, r = (int)strlen(str) - 1;
    while (l < r) {
        if (str[l] != str[r]) {
            printf("NO\n");
            return;
        }
        l++;
        r--;
    }
    printf("YES\n");
}

int main() {
    int t, i;
    char str[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s", str);
        isPalindrome(str);
    }
    return 0;
}
