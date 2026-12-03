/* Student Grade
A university calculates the grade of a student as per the below rule

Grade is A - if total marks are >= 75.

Grade is B - if total marks are >= 60 and < 75

Grade is C - if total marks are >= 55 and < 60

Grade is D - if total marks are >= 50 and < 55.

Grade is E - if total marks < 50.

Write a program to calculate and print the grade of the student.

Input Format:

Input will contain the total marks m of the students where 0<=m<=100.

Output Format:

Print the grade of the student.

Sample Input 1

78

Sample Output 1

A

Sample Input 2

47

Sample Output 2

E
*/

#include <stdio.h>

int main() {
    int m;
    scanf("%d", &m);
    if (m >= 75) {
        printf("A\n");
    } else if (m >= 60) {
        printf("B\n");
    } else if (m >= 55) {
        printf("C\n");
    } else if (m >= 50) {
        printf("D\n");
    } else {
        printf("E\n");
    }
    return 0;
}
