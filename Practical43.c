/* Read decimal type values
Write a program to show how to read and write decimal values from user.

Input Format:

Each test case contains 3 real numbers separated by space.

Output Format:

Print the 3 real numbers separated by space upto 2 decimal places.

Sample Input

14.5 3.14 2.75

Sample Output

14.50 3.14 2.75
*/

#include <stdio.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);
    printf("%.2f %.2f %.2f\n", a, b, c);
    return 0;
}
