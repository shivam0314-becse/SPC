/* Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

- A single line of text.

Output Format

- Four lines, exactly in this form:
- Vowels: <count>
- Consonants: <count>
- Digits: <count>
- Spaces: <count>

Constraints

- 1 ≤ length of line ≤ 200

Sample Input

Hello World 2026

Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <stdio.h>

int main() {
    char s[250];
    int i, vowels = 0, consonants = 0, digits = 0, spaces = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            char lc = (c >= 'A' && c <= 'Z') ? (char)(c + 32) : c;
            if (lc == 'a' || lc == 'e' || lc == 'i' || lc == 'o' || lc == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (c >= '0' && c <= '9') {
            digits++;
        } else if (c == ' ') {
            spaces++;
        }
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}
