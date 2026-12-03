/* Reduce the given sequence
Given a string and a character k, write a function to return the string after replacing all consecutive character k with a single k.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one string str and a character k.
Function void reduceSequence(char *str, char ch) will take a string and a character as parameter and modify it as specified above.

Output Format:

For each test case, print the new string in new lines.

Sample Input

2
aabbcdeaaaaaabd a
xyzxyzxyz x

Sample Output

abbcdeabd
xyzxyzxyz
*/

#include <stdio.h>

void reduceSequence(char *str, char ch) {
    int i = 0, j = 0;
    while (str[i] != '\0') {
        if (str[i] == ch && j > 0 && str[j - 1] == ch) {
            i++;
        } else {
            str[j++] = str[i++];
        }
    }
    str[j] = '\0';
}

int main() {
    int t, i;
    char str[1005], ch;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %c", str, &ch);
        reduceSequence(str, ch);
        printf("%s\n", str);
    }
    return 0;
}
