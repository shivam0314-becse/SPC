/* Character is alphabet or not
Write a program to input a character from user and check whether the given character is alphabet or not.

Input Format

Each test case contains 1 character.

Output Format

Print yes or no as per input.

Sample Input

a

Sample Output

yes
*/

#include <stdio.h>

int main() {
    char c;
    scanf(" %c", &c);
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
    return 0;
}
