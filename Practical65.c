/* Given character is vowel, consonants
Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.

Output Format

Print vowel or consonant as per input.

Sample Input

a

Sample Output

vowel
*/

#include <stdio.h>

int main() {
    char c;
    scanf(" %c", &c);
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
        printf("vowel\n");
    } else {
        printf("consonant\n");
    }
    return 0;
}
