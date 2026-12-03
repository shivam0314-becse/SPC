/* Strings are anagram or not
Two strings A and B are called anagrams if they contain all the same characters in the same frequencies. Given two strings, find whether both are anagram of each other or not.

Complete the function isAnagram() that will take two strings as parameters and return 1 if they are anagram and return 0 otherwise.

Your solution must be optimized otherwise you may get an error "Time Limit Exceeded".

****

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow.
Each test case contains two strings str1, str2 in two lines.

Output Format

For each test case, print Yes or No in new lines.

Constraints

1 <= T <= 10
Given strings can contain any ASCII character.

Sample Input

3  // Test Cases
act           // str1 (TC 1)
cat           // str2
CodeQuotient  // str1 (TC 2)
QuotientCode  // str2
Hello         // str1 (TC 3)
Hillo         // str2

Sample Output

Yes
Yes
No
*/

#include <stdio.h>

int isAnagram(char *str1, char *str2) {
    int freq[256] = {0};
    int i;
    for (i = 0; str1[i] != '\0'; i++) freq[(unsigned char)str1[i]]++;
    for (i = 0; str2[i] != '\0'; i++) freq[(unsigned char)str2[i]]--;
    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) return 0;
    }
    return 1;
}

int main() {
    int t, i;
    char s1[1005], s2[1005];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s", s1);
        scanf("%s", s2);
        if (isAnagram(s1, s2)) {
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }
    return 0;
}
