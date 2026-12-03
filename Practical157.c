/* Reverse the order of words of a string
Given a string of words, reverse the order of words in the string individually, not the whole string.

Complete the function revWordsOrder(str) that accepts a string as parameter and reverses the order of words of string.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

Code Loves Quotient Code
Coders Hello
*/

#include <stdio.h>
#include <string.h>

void reverseRange(char *str, int l, int r) {
    char temp;
    while (l < r) {
        temp = str[l];
        str[l] = str[r];
        str[r] = temp;
        l++;
        r--;
    }
}

void revWordsOrder(char *str) {
    int len = (int)strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[--len] = '\0';
    }
    reverseRange(str, 0, len - 1);
    int i = 0;
    while (i < len) {
        while (i < len && str[i] == ' ') i++;
        int start = i;
        while (i < len && str[i] != ' ') i++;
        reverseRange(str, start, i - 1);
    }
}

int main() {
    int t, i;
    char str[2005];
    scanf("%d", &t);
    getchar();
    for (i = 0; i < t; i++) {
        fgets(str, sizeof(str), stdin);
        revWordsOrder(str);
        printf("%s\n", str);
    }
    return 0;
}
