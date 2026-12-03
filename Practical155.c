/* Count words
Write a function countWords() to count the numbers of words in a string.

A word is defined as text separated by space(' ') or multiple spaces.

The function will receive a string as input and return the numbers of words in this string.

Input Format

A single line of input which consists of the string whose words is to be counted

Output Format

Print the count the numbers of words in a string

Sample Input

Codequotient get better  at coding

Sample Output

5
*/

#include <stdio.h>

int countWords(char *str) {
    int i = 0, count = 0, inWord = 0;
    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\r' && str[i] != '\t') {
            if (!inWord) {
                count++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
        i++;
    }
    return count;
}

int main() {
    char str[2005];
    fgets(str, sizeof(str), stdin);
    printf("%d\n", countWords(str));
    return 0;
}
