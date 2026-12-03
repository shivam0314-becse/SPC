/* Implement atoi and itoa functions
Implement the below functions with recursion from string library as your own functions.

1. itoa() function converts int data type to string data type.
2. atoi() function converts string data type to int data type.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains a string str and a number num.
Function void itoa(int num, char* result) will take the number as parameter and place the string from this number in array result.
Function int atoi(char *str) will take the string as parameter and return the string as an integer value.

Output Format:

For each test case, print the output of itoa() and atoi() in new lines.

Sample Input

1
"100" 135

Sample Output

100 "135"
*/

#include <stdio.h>

int itoaHelper(int num, char *result) {
    int idx;
    if (num < 10) {
        result[0] = (char)('0' + num);
        return 1;
    }
    idx = itoaHelper(num / 10, result);
    result[idx] = (char)('0' + (num % 10));
    return idx + 1;
}

void myItoa(int num, char *result) {
    int len = 0;
    if (num < 0) {
        result[0] = '-';
        len = 1 + itoaHelper(-num, result + 1);
    } else {
        len = itoaHelper(num, result);
    }
    result[len] = '\0';
}

int atoiHelper(char *str, int acc) {
    if (*str == '\0') return acc;
    if (*str < '0' || *str > '9') return acc;
    return atoiHelper(str + 1, acc * 10 + (*str - '0'));
}

int myAtoi(char *str) {
    if (*str == '-') return -atoiHelper(str + 1, 0);
    return atoiHelper(str, 0);
}

int main() {
    int t, i, num;
    char str[100], res[100];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%s %d", str, &num);
        myItoa(num, res);
        printf("%d %s\n", myAtoi(str), res);
    }
    return 0;
}
