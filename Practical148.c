/* Unique characters or not
Given a string, you need to test the characters for their uniqueness. If all the characters occur at most 1 time in the string, then print “YES”, otherwise if some character occurs at least twice in the string print “NO”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.
Function void isUniqueChars(char *str) will take the string as parameter and print YES or NO according to the occurence of characters in it.

Output Format:

For each test case, print YES or NO in new lines.

Constraints:

1 <= T <= 10
Given string can contain any valid ASCII character.

Sample Input

2
CodeQuotient
Coding

Sample Output

NO
YES
*/

#include <stdio.h>

void isUniqueChars(char *str) {
    int seen[256] = {0};
    int i;
    for (i = 0; str[i] != '\0'; i++) {
        unsigned char c = (unsigned char)str[i];
        if (seen[c]) {
            printf("NO\n");
            return;
        }
        seen[c] = 1;
    }
    printf("YES\n");
}

int main() {
    int t, i;
    char str[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s", str);
        isUniqueChars(str);
    }
    return 0;
}
