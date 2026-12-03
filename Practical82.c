/* Increment-Decrement Simulation
Problem Statement

You are given an integer N. Write a C program that prints a sequence from 1 to N using the post-increment operator (i++).

The sequence must be generated inside a separate function named printSequence().

After printing the sequence, print the final value of the counter.

Constraints

- 1 ≤ N ≤ 1000
- Use a for loop.
- The sequence must be generated using i++.
- Implement the sequence generation inside a function.
- Do not use i = i + 1 or i += 1.

Sample Input Format

N

Sample Output Format

Sequence: 1 2 3 ... N
Final Counter: N+1

Sample Input

5

Sample Output

Sequence: 1 2 3 4 5
Final Counter: 6
*/

#include <stdio.h>

void printSequence(int n) {
    int i;
    printf("Sequence:");
    for (i = 1; i <= n; i++) {
        printf(" %d", i);
    }
    printf("\nFinal Counter: %d\n", i);
}

int main() {
    int n;
    scanf("%d", &n);
    printSequence(n);
    return 0;
}
