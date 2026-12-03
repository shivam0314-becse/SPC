/* Given week number print day
Write a program to input week number(1-7) and print the corresponding day of week name.

Note:Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.

Output Format

Print day of week for given number.

Sample Input

3

Sample Output

Wednesday
*/

#include <stdio.h>

int main() {
    int day;
    scanf("%d", &day);
    switch (day) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        case 7: printf("Sunday\n"); break;
        default: printf("Invalid\n"); break;
    }
    return 0;
}
