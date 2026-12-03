/* Spell the number
Given a non-negative integer between 0 and 9,99,999 print the english phrase corresponding to it i.e. 999999 is “nine lakhs ninety nine thousand nine hundred ninety nine”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one integer number.
Function void intToWord(int num) will take the number as parameter and print the english phrase for it in small letters separated by space.

Output Format:

For each test case, print the english phrase in new lines.

Sample Input

2  // No. of test cases
31
12345

Sample Output

thirty one
twelve thousand three hundred forty five
*/

#include <stdio.h>

void printTwoDigits(int n, int *first) {
    const char *ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
                          "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen",
                          "seventeen", "eighteen", "nineteen"};
    const char *tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
    if (n == 0) return;
    if (n < 20) {
        if (!(*first)) printf(" ");
        printf("%s", ones[n]);
        *first = 0;
    } else {
        if (!(*first)) printf(" ");
        printf("%s", tens[n / 10]);
        *first = 0;
        if (n % 10 != 0) {
            printf(" %s", ones[n % 10]);
        }
    }
}

void intToWord(int num) {
    int first = 1;
    if (num == 0) {
        printf("zero\n");
        return;
    }
    int lakhs = num / 100000;
    num %= 100000;
    int thousands = num / 1000;
    num %= 1000;
    int hundreds = num / 100;
    int rest = num % 100;

    if (lakhs > 0) {
        printTwoDigits(lakhs, &first);
        if (lakhs == 1) printf(" lakh");
        else printf(" lakhs");
    }
    if (thousands > 0) {
        printTwoDigits(thousands, &first);
        printf(" thousand");
    }
    if (hundreds > 0) {
        printTwoDigits(hundreds, &first);
        printf(" hundred");
    }
    if (rest > 0) {
        printTwoDigits(rest, &first);
    }
    printf("\n");
}

int main() {
    int t, i, num;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%d", &num);
        intToWord(num);
    }
    return 0;
}
