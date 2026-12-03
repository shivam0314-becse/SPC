/* Reverse a string
Given a string, the task is to reverse it.

For example, if the string is "Hello" , reversed string is "olleH".

Complete the function reverseString() given in the editor that accepts a string & reverses it.

Input Format:

First line inputs number of Testcases t
Then t strings follow in each line

Output Format:

For each test case output the reversed string

Sample Input 1

1
codequotient

Sample Output 1

tneitouqedoc

Sample Input 2

1
programming

Sample Output 2

gnimmargorp
*/

#include <stdio.h>
#include <string.h>

void reverseString(char *str) {
    int l = 0, r = (int)strlen(str) - 1;
    char temp;
    while (l < r) {
        temp = str[l];
        str[l] = str[r];
        str[r] = temp;
        l++;
        r--;
    }
}

int main() {
    int t, i;
    char str[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s", str);
        reverseString(str);
        printf("%s\n", str);
    }
    return 0;
}
