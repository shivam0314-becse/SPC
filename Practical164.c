/* Permutations of a given string
Given a string as input, print all its permutations in lexicographical order.

Complete the function printPermute(),which will take the string as parameter and print all its permutations in lexicographical order.

Input Format

The first line of input contains an integer T denoting the no of test cases.
Then T test cases follow. Each test case contains a string of maximum 5 characters comprising all small case letters.

Output Format

For each test case, print the permutations separated by space.

Sample Input

2
acb
sad

Sample Output

abc acb bac bca cab cba
ads asd das dsa sad sda
*/

#include <stdio.h>
#include <string.h>

int nextPermutation(char *s, int n) {
    int i = n - 2, j, l, r;
    char temp;
    while (i >= 0 && s[i] >= s[i + 1]) i--;
    if (i < 0) return 0;
    j = n - 1;
    while (s[j] <= s[i]) j--;
    temp = s[i]; s[i] = s[j]; s[j] = temp;
    l = i + 1; r = n - 1;
    while (l < r) {
        temp = s[l]; s[l] = s[r]; s[r] = temp;
        l++; r--;
    }
    return 1;
}

void printPermute(char *s) {
    int n = (int)strlen(s);
    int i, j, first = 1;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (s[i] > s[j]) {
                char temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
    do {
        if (!first) printf(" ");
        printf("%s", s);
        first = 0;
    } while (nextPermutation(s, n));
    printf("\n");
}

int main() {
    int t, i;
    char s[20];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s", s);
        printPermute(s);
    }
    return 0;
}
