/* Reverse the words of a string
A string is composing some words. These words are separated by some delimiter e.g. a space.

Given a string (with space as a delimiter between words), reverse the words in the string individually, not the whole string.

Complete the function revWordsString() which takes the string as parameter and reverse the individual words of string and print them.

Input Format:

The first line of input contains an integer T denoting the no of test cases.
Each test cases contains one line, which contains a string.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

edoC tneitouQ sevoL edoC
olleH sredoC
*/

#include <stdio.h>
#include <string.h>

void revWordsString(char *str) {
    int i = 0, len = (int)strlen(str);
    while (i < len) {
        while (i < len && str[i] == ' ') i++;
        int start = i;
        while (i < len && str[i] != ' ' && str[i] != '\n' && str[i] != '\r') i++;
        int end = i - 1;
        while (start < end) {
            char temp = str[start];
            str[start] = str[end];
            str[end] = temp;
            start++;
            end--;
        }
        if (i < len && (str[i] == '\n' || str[i] == '\r')) break;
    }
    printf("%s", str);
    if (len == 0 || str[len - 1] != '\n') printf("\n");
}

int main() {
    int t, i;
    char str[2005];
    scanf("%d", &t);
    getchar();
    for (i = 0; i < t; i++) {
        fgets(str, sizeof(str), stdin);
        revWordsString(str);
    }
    return 0;
}
