/* Add two numbers using function
Arithmetic operations are the most basic operations available in a programming languages. Mainly used arithmetic operations are

1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulo / Modulus

Now, the task is to complete the function add() that accepts 2 numbers (let's say a and b) and returns the sum of the two numbers.

For example , a = 20 and b = 10, the function add will return 10+20 = 30.

Note: Don't print the value , just return the value. Also just complete the function , printing and scanning part is handled by the backend.

Input Format

The input consists of 2 numbers seperated by a space.

Output Format

Print the sum of numbers

Sample Input

10 20

Sample Output

30
*/

#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d\n", add(a, b));
    return 0;
}
