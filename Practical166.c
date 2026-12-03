/* Frequency of Each Element
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- One line per distinct element: the element and its frequency, separated by a space.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

7
4 2 4 5 2 4 9

Sample Output

4 3
2 2
5 1
9 1
*/

#include <stdio.h>

int main() {
    int n, i, j, a[105], visited[105] = {0};
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d %d\n", a[i], count);
    }
    return 0;
}
