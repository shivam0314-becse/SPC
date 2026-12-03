/* Implement strtok function
The strtok function will take two parameters i.e. a string and a delimiter. It then split the string by the delimiter. For example, printing all words from a comma separated list.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1, delim.
Function char* strtok_code(char *str1, char delim) will take a string and a delimiter as parameters and returns the delimited words from string till end of it, and return NULL if no more token remains.

Output Format:

For each test case, print all tokens in new lines.

Sample Input

2
Code-Quotient -
Hello/Hi/Hello /

Sample Output

Code
Quotient
Hello
Hi
Hello
*/

#include <stdio.h>

char *strtok_code(char *str1, char delim) {
    static char *curr = NULL;
    char *start;
    if (str1 != NULL) {
        curr = str1;
    }
    if (curr == NULL) return NULL;
    while (*curr == delim) curr++;
    if (*curr == '\0') {
        curr = NULL;
        return NULL;
    }
    start = curr;
    while (*curr != '\0' && *curr != delim) curr++;
    if (*curr == delim) {
        *curr = '\0';
        curr++;
    } else {
        curr = NULL;
    }
    return start;
}

int main() {
    int t, i;
    char str[1005], delim;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        char *tok;
        scanf("%s %c", str, &delim);
        tok = strtok_code(str, delim);
        while (tok != NULL) {
            printf("%s\n", tok);
            tok = strtok_code(NULL, delim);
        }
    }
    return 0;
}
