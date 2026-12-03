/* The Lamp Corridor
A corridor has N lamps numbered 1 to N, and all of them are OFF. N students walk through the corridor one after another.

Student i presses the switch of every lamp whose number is a multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF. So student 1 presses every lamp, student 2 presses lamps 2, 4, 6, ..., student 3 presses lamps 3, 6, 9, ..., and so on.

After all N students have passed, find which lamps are ON. Solve it using loops only, without arrays.

Input Format

A single integer N, the number of lamps (and students).

Output Format

Print two lines.

Line 1: the numbers of all lamps that are ON, in increasing order, separated by a single space.

Line 2: the count of lamps that are ON.

Constraints

1 ≤ N ≤ 1000

Sample Input

10

Sample Output

1 4 9
3

Explanation

A lamp is pressed once for every student whose number divides the lamp number. Lamp 6 is pressed by students 1, 2, 3 and 6, which is 4 presses, so it ends OFF. Lamp 9 is pressed by students 1, 3 and 9, which is 3 presses, so it ends ON. Checking every lamp from 1 to 10 this way, only lamps 1, 4 and 9 are pressed an odd number of times, so 3 lamps are ON.
*/

#include <stdio.h>

int main() {
    int n, lamp, student, onCount = 0;
    scanf("%d", &n);
    for (lamp = 1; lamp <= n; lamp++) {
        int presses = 0;
        for (student = 1; student <= lamp; student++) {
            if (lamp % student == 0) presses++;
        }
        if (presses % 2 == 1) {
            if (onCount > 0) printf(" ");
            printf("%d", lamp);
            onCount++;
        }
    }
    printf("\n%d\n", onCount);
    return 0;
}
