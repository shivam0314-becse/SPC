/* Cut the sticks
Given an array, lengths, of N stick lengths (where each length is a positive integer), a cut operation reduces the length of each stick in the array by the length of the array's shortest stick. A stick can only be cut if it has a length ≥ 1.

Complete the cutSticks() function which has 3 parameters:

1. Size of the array (lengths_size).
2. An integer array of stick lengths (lengths).
3. Pointer to the variable which is used to store the size of the result array.

Your function must perform cut operations on lengths until every stick length is reduced to 0 and return an integer array, where ith element of the array denotes the individual sticks cut during the ith operation.

Your function must return an integer array, where ith element of the array denotes the individual sticks cut during the ith operation.

Input Format

First line contains an integer i.e. N denoting number of sticks.
Next N lines, contains an integer each denoting the length of ith stick.

Output Format

Print the number of sticks which have a cut during ith cut operation in new lines.

Sample Input 1

6
5
4
4
2
2
8

Sample Output 1

6
4
2
1

Explanation 1

|lengths| = 6, lengths = {5, 4, 4, 2, 2, 8}
Cut Operation 1: The smallest length in lengths is 2, so the cut length for this cut operation is 2.
                 After cutting (reducing) each stick in lengths by 2, lengths1 = {3, 2, 2, 0, 0, 6} and we print 6 (the number of sticks cut during the cut operation) on a new line.
Cut Operation 2: The smallest length in lengths1 = {3, 2, 2, 0, 0, 6} is 2, so the cut length for this cut operation is 2.
                 After cutting (reducing) each stick in lengths1 by 2, lengths2 = {1, 0, 0, 0, 0, 4} and we print 4(the number of sticks cut during the cut operation) on a new line.
Cut Operation 3: The smallest length in lengths2 = {1, 0, 0, 0, 0, 4} is 1, so the cut length for this cut operation is 1.
                 After cutting (reducing) each stick in lengths2 by 1, lengths3 = {0, 0, 0, 0, 0, 3} and we print 2(the number of sticks cut during the cut operation) on a new line.
Cut Operation 4: The smallest length in lengths3 = {0, 0, 0, 0, 0, 3} is 3, so the cut length for this cut operation is 3.
                 After cutting (reducing) each stick in lengths3 by 3, lengths4 = {0, 0, 0, 0, 0, 0} and we print 1(the number of sticks cut during the cut operation) on a new line.
At this point, there are no more sticks to be cut and we cease performing cut operations.

Sample Input 2

8
1
2
3
4
3
3
2
1

Sample Output 2

8
6
4
1
*/

#include <stdio.h>
#include <stdlib.h>

int *cutSticks(int lengths_size, int *lengths, int *result_size) {
    int *res = (int *)malloc(lengths_size * sizeof(int));
    int r = 0, i;
    while (1) {
        int minLen = 0, count = 0;
        for (i = 0; i < lengths_size; i++) {
            if (lengths[i] > 0) {
                if (count == 0 || lengths[i] < minLen) {
                    minLen = lengths[i];
                }
                count++;
            }
        }
        if (count == 0) break;
        res[r++] = count;
        for (i = 0; i < lengths_size; i++) {
            if (lengths[i] > 0) {
                lengths[i] -= minLen;
            }
        }
    }
    *result_size = r;
    return res;
}

int main() {
    int n, i, resSize;
    scanf("%d", &n);
    int *lengths = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        scanf("%d", &lengths[i]);
    }
    int *res = cutSticks(n, lengths, &resSize);
    for (i = 0; i < resSize; i++) {
        printf("%d\n", res[i]);
    }
    free(lengths);
    free(res);
    return 0;
}
