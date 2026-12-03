/* How many duplicates in array
Given an array of integers, count the number of duplicate array elements. Duplicate is defined as more than one identical elements. For example, in the array[1, 3, 3, 5, 5, 5], the two 3's are one duplicate and so are the three 5's. So, the number of duplicates is 2.

Complete the function ***howManyDuplicates*()** below. The function must return an integer denoting the number of non-unique (duplicate) values in the numbers array passed as an argument.

Input Format:

The first line contains an integer n, the size of the numbers array.
The next n lines contain an integer describing the value of numbers[i] where 0 ≤ i < n.

Output Format:

Print an integer denoting the number of non-unique (duplicate) values in the numbers array.

Constraints:

1 ≤ n ≤ 10^5
1 ≤ numbers[i] ≤ 10^5

Sample Input

8  // n
1
4
1
9
5
6
5
1

Sample Output

2

Explanation:

n = 8 and numbers = [1, 4, 1, 9, 5, 6, 5, 1]. The integers 1 and 5 both occur more than once, so we return 2 as our answer.
*/

#include <stdio.h>
#include <stdlib.h>

int howManyDuplicates(int numbers[], int n) {
    int *freq = (int *)calloc(100001, sizeof(int));
    int i, dup = 0;
    for (i = 0; i < n; i++) {
        if (numbers[i] >= 0 && numbers[i] <= 100000) {
            freq[numbers[i]]++;
        }
    }
    for (i = 0; i <= 100000; i++) {
        if (freq[i] > 1) dup++;
    }
    free(freq);
    return dup;
}

int main() {
    int n, i;
    scanf("%d", &n);
    int *numbers = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }
    printf("%d\n", howManyDuplicates(numbers, n));
    free(numbers);
    return 0;
}
