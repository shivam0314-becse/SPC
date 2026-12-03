/* Given 2 angles of a triangle, find the 3rd angle
Write a C Program to input two angles from user and find third angle of the triangle.

Input Format

Each test case contains 2 integers denoting the 2 angles of triangle.

Output Format

Print the 3rd angle of triangle.

Sample Input

60 80

Sample Output

40
*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d\n", 180 - (a + b));
    return 0;
}
