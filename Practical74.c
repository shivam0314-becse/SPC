/* Form a number
Write a function formNumber() that reads in a set of n single digits and convert them into a single integer.

InputFormat:

First line of input will contain a number n (number of single digit number) where n<=5. Next n lines will contain n single digit numbers.

Output Format:

For each input case, this function should convert the single digits into a single integer and return to the calling function.

Sample Input 1

5
2
7
5
9
3

Sample Output 1

27593

Sample Input 2

3
1
2
0

Sample Output 2

120
*/

#include <stdio.h>

int formNumber() {
    int n, i, d, num = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &d);
        num = num * 10 + d;
    }
    return num;
}

int main() {
    printf("%d\n", formNumber());
    return 0;
}
