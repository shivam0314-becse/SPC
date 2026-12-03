/* Count total even and odd numbers in array
Write a function void count(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must count the even and odd elements in array and print the count of them as below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the count of even and odd elements in the array.

Sample Input

4
1 3 5 8

Sample Output

1 3

Explanation

Elements 1,  and 5 are odd and 8 is even.
*/

#include <stdio.h>

void count(int a[], int T) {
    int i, even = 0, odd = 0;
    for (i = 0; i < T; i++) {
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    printf("%d %d\n", even, odd);
}

int main() {
    int a[1005], t, i;
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }
    count(a, t);
    return 0;
}
