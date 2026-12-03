/* Implement strcat function
Implement the strcat() function from string library as your own function. The function will take two strings as arguments and concatenate the second string at the end of first string.

Input Format:

The first line of input contains an integer T denoting the no of test cases .
Then T test cases follow. Each test case contains two strings str2 and str1.

Function strcatCode(str1,str2) will take two parameters and concatenate the str2 string at end of str1.

Output Format:

For each test case, print the concatenated string in new lines.

Sample Input

1
Code Quotient

Sample Output

CodeQuotient
*/

#include <stdio.h>

void strcatCode(char *str1, char *str2) {
    int i = 0, j = 0;
    while (str1[i] != '\0') i++;
    while (str2[j] != '\0') {
        str1[i++] = str2[j++];
    }
    str1[i] = '\0';
}

int main() {
    int t, i;
    char s1[2005], s2[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %s", s1, s2);
        strcatCode(s1, s2);
        printf("%s\n", s1);
    }
    return 0;
}
