/* Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format

- The sentence with every word reversed.

Constraints

- 1 ≤ length of sentence ≤ 200

Sample Input

Hello World

Sample Output

olleH dlroW
*/

#include <stdio.h>
#include <string.h>

int main() {
    char s[250];
    int i = 0, len;
    fgets(s, sizeof(s), stdin);
    len = (int)strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
        s[--len] = '\0';
    }
    while (i < len) {
        int start = i, end;
        while (i < len && s[i] != ' ') i++;
        end = i - 1;
        while (start < end) {
            char temp = s[start];
            s[start] = s[end];
            s[end] = temp;
            start++;
            end--;
        }
        if (i < len && s[i] == ' ') i++;
    }
    printf("%s\n", s);
    return 0;
}
