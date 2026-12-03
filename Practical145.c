/* Implement strcmp function
Write your own implementation of strcmp function in C. The function will take two strings as arguments and compare them character by character and return an integer value as under: -

0        : if both strings are identical (equal)
Negative : if the ASCII value of first unmatched character in first string is less than second string.
Positive : if the ASCII value of first unmatched character in first string is greater than second string.

Complete the function int strcmp(str1,str2)that will take two strings as parameters and compare them. The function must return 0 if the strings are equal. Else function must return the difference between the ASCII value of unmatched character.

Input Format:

The first line of input contains an integer T denoting the no of test cases .
Then T test cases follow. Each test case contains two strings str1 and str2.

Output Format:

For each test case, print the result of comparison of strings in new lines.

Sample Input

2
Coding Coding
programming Programming

Sample Output

0
32
*/

#include <stdio.h>

int myStrcmp(char *str1, char *str2) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return (unsigned char)str1[i] - (unsigned char)str2[i];
        }
        i++;
    }
    return (unsigned char)str1[i] - (unsigned char)str2[i];
}

int main() {
    int t, i;
    char s1[1005], s2[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %s", s1, s2);
        printf("%d\n", myStrcmp(s1, s2));
    }
    return 0;
}
