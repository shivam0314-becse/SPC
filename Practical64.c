/* Given month number print days in month
Write a program to input month number(1-12) and print the number of days in that month.

Note:Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.

Output Format

Print number of days for given month.

Sample Input

3

Sample Output

31
*/

#include <stdio.h>

int main() {
    int m;
    scanf("%d", &m);
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31\n");
            break;
        case 4: case 6: case 9: case 11:
            printf("30\n");
            break;
        case 2:
            printf("28\n");
            break;
        default:
            printf("Invalid\n");
            break;
    }
    return 0;
}
